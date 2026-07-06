`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    15:05:03 11/08/2012 
// Design Name: 
// Module Name:    usb_wr_rd 
// Project Name: 
// Target Devices: 
// Tool versions: 
// Description: 
//
// Dependencies: 
//
// Revision: 
// Revision 0.01 - File Created
// Additional Comments: 
//
//////////////////////////////////////////////////////////////////////////////////
module usb_wr_rd(clk,rst_n,flaga,flagb,slcs,sloe,slrd,slwr,pktend,usb_addr,usb_dq,pclk,
         debug,byte_count,inst_wr_rd,iic_start,sla_adr,iic_main_state,iic_fin,fifo1_data,fifo2_data,fifo1_rd_plus,fifo2_we_plus,blk_wr_en1,clk_fan
   );
                    
 input         clk;
 input         rst_n;   
 input         flaga;
 input         flagb; 
 output        slcs;  
 output        sloe;
 output        slrd;
 output        slwr;
 output        pktend;
 output [1:0]  usb_addr;
 inout  [31:0] usb_dq;
 output        pclk;  
 input clk_fan;
 //usb的时钟信号

 output [7:0]  byte_count=8'd0;
 output [3:0]  inst_wr_rd;
 output        iic_start;
 output [6:0]  sla_adr;
 input  [5:0]  iic_main_state;
 input         iic_fin;
 output [7:0]  fifo1_data;
 input  [7:0]  fifo2_data;
 input         fifo1_rd_plus;
 input         fifo2_we_plus;
 input  		   blk_wr_en1; 
 output        debug; 
 wire         clk_fan;
 
reg fifo_rd=1'b0;

 	parameter   IDLE         =4'b0001;
   parameter   INST_RD_ADDR =4'b0010;
	parameter   INST_RD_DATA =4'b0011;	
   parameter   WAIT         =4'b0100;	
   parameter   JUDGE_W_R    =4'b0101;
	parameter   WR_WAIT      =4'b0110;	
	parameter   WR_ADDR      =4'b0111;	
   parameter   WR_DATA      =4'b1000;		
	parameter   RD_ADDR      =4'b1001;	
	parameter   RD_DATA      =4'b1010;	
   parameter   RD_WAIT      =4'b1011;	
	parameter   ER_RD_ADDR   =4'b1100;
	parameter   ER_RD_DATA   =4'b1101;	
	parameter   STOP         =4'b1110; 
 
 
   wire  		   blk_wr_en1;
   reg    [2:0] wr_wait_count=3'd0;
   reg        wr_en=1'b0;
   reg        slcs=1'b1;  
   reg        sloe=1'b1;
   reg        slrd=1'b1;
   reg        slwr=1'b1;
   reg        pktend=1'b1;
   reg  [1:0] usb_addr=2'd3;
   wire [31:0]usb_dq                 /* synthesis syn_keep = 1 */;
   reg  [31:0]usb_dq_out=32'd0       /* synthesis syn_keep = 1 */;
   wire [31:0]usb_dq_in              /* synthesis syn_keep = 1 */; 
   reg  [31:0]usb_dq_in_reg=32'd0    /* synthesis syn_keep = 1 */;
   wire       fifo1_rd_en;
   reg        fifo1_rd_en_reg=1'b0;
   wire       fifo2_wr_en; 

  reg  [3:0]  main_state=IDLE      /* synthesis syn_keep = 1 */;
  reg  [3:0]  nxt_state=IDLE;  
  reg  [5:0]  state_count=6'd0;
  reg         con_start=1'b0;
  reg         slrd_reg=1'b1;
  reg         slrd_reg1=1'b1;
  reg  [2:0]  wait_count =3'd0    /* synthesis syn_keep = 1 */;
  reg  [7:0] wr_count =8'd0       /* synthesis syn_keep = 1 */;  
//  reg  [7:0] rd_count =16'd0 /* synthesis syn_keep = 1 */;  
  reg  [7:0]  byte_count=8'd0;
  reg  [3:0]  inst_wr_rd=4'd0;
  reg  [6:0]  sla_adr=7'd0;
  reg         iic_start;
 wire  [5:0]  iic_main_state;
 wire         iic_fin;
 wire  [7:0]  fifo1_data;
 wire  [7:0]  fifo2_data;
 wire         fifo1_rd_plus;
 wire         fifo2_we_plus;
 wire         full1;
 wire         empty1;
 wire         full2;
 wire         empty2; 
 wire         modul; 
 wire [7:0]by_count/* synthesis syn_keep = 1 */;
  
  reg  [8:0]  addr_a1=9'd0 /* synthesis syn_keep = 1 */;
  reg  [8:0]  addr_b1=9'd0 /* synthesis syn_keep = 1 */;
  wire [7:0]  data_blk1    /* synthesis syn_keep = 1 */;
 
  reg  [6:0]  addr_a=7'd0 /* synthesis syn_keep = 1 */;
  reg  [8:0]  addr_b=9'd0 /* synthesis syn_keep = 1 */;
  wire [7:0]  data_blk ;
  
  reg [7 : 0] addr_a2=8'd0;
  reg [5 : 0] addr_b2=6'd0;
  wire [31:0] fifo_out;
  wire [7:0]  blk_in ;
  reg [31:0]packet=32'd0;
 
 assign  usb_dq_in     = usb_dq;
 assign  usb_dq        = (sloe) ? usb_dq_out:32'bz;
 assign  pclk          = clk;

assign debug=(&usb_dq_in_reg)|(&main_state); 
assign modul=(((byte_count+2'd3)%3'd4)==1'b0)?1'b0:1'b1;
assign by_count=(byte_count+2'd3)/3'd4+modul+1'b1;

always @ (posedge clk or negedge rst_n)
    if(rst_n==1'b0)
	 usb_dq_in_reg <=32'd0;
    else
    usb_dq_in_reg <= usb_dq_in;

always @ (posedge clk or negedge rst_n) 
    if(rst_n==1'b0)
	     state_count <=6'd0;
    else if (state_count == 6'd50) 
	      state_count <= 6'd50;
	  else 
         state_count <= state_count + 1'd1;  

always @ (posedge clk or negedge rst_n)	
   if(rst_n==1'b0)
	     con_start <=1'b0;
   else if (state_count >= 10'd10)
	      con_start   <= 1'd1;                //con_start为内部产生的控制开始的信号
   else 
	      con_start   <= 1'd0;             			
			     
 always @(posedge clk )
     main_state <= nxt_state;

 always @*
     begin 
         case(main_state)
            IDLE:
                 if (con_start == 1'b1 && flaga==1'b1)
					      nxt_state = INST_RD_ADDR;
                 else 
                     nxt_state = IDLE;
             INST_RD_ADDR:
			            nxt_state =INST_RD_DATA;
             INST_RD_DATA:
                     nxt_state = WAIT;
				 WAIT:
				      if (wait_count==3'd2)
						   nxt_state = JUDGE_W_R;
						else
						   nxt_state = WAIT;				 
             JUDGE_W_R:
			  		  if (usb_dq_in[15:12] == 4'b0010 && flaga==1'b1)
                     nxt_state = RD_ADDR;				       
					  else if (usb_dq_in[15:12] == 4'b0001)
                     nxt_state = WR_WAIT;	
					  else	
					      nxt_state = ER_RD_ADDR;	
             ER_RD_ADDR:
                  	nxt_state =ER_RD_DATA;	
             ER_RD_DATA:
                 if (flaga==1'b0)
                  nxt_state = IDLE;
                 else 
                  nxt_state = ER_RD_DATA;					  				
           WR_WAIT: if(iic_fin==1'b1)
                     nxt_state = WR_ADDR;	
                  else
                     nxt_state = WR_WAIT;		
           WR_ADDR:
						   nxt_state =WR_DATA;			  
           WR_DATA:  
			        if (wr_count==by_count-1'b1)
                     nxt_state = IDLE;
                 else 
                     nxt_state = WR_DATA;	
           RD_ADDR:
			         nxt_state =RD_DATA;								
			  RD_DATA:
			        if (flaga==1'b0)
                  nxt_state = RD_WAIT;
                 else 
                  nxt_state = RD_DATA;						
			   RD_WAIT:
				      if(iic_fin==1'b1)
				      nxt_state =IDLE;
						else
						nxt_state =RD_WAIT;
            STOP:
					   nxt_state = IDLE;				 
            default:
                  nxt_state = IDLE;
        endcase
     end 		
           			
 always @ (posedge clk)
     begin 
        case(nxt_state)
            IDLE:  begin
			             slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;		
                      usb_addr<=2'd3;	
                      iic_start<=1'b0;				 
				       end	
     INST_RD_ADDR: begin
                      usb_addr<= 2'd3;	
						    slwr    <= 1'b1;
						 end
	  INST_RD_DATA: begin
							 sloe  <= 1'b0;
				          slcs  <= 1'b0;
                      slwr  <= 1'b1;
                      slrd  <= 1'b0;	
                      pktend<= 1'b1;
				        end		
		       WAIT: begin
				          slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;	
						 end				  
        JUDGE_W_R: begin		                
			             slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;
							 packet <=usb_dq_in_reg[31:0];
			             byte_count<=usb_dq_in_reg[23:16];
                      inst_wr_rd<=usb_dq_in_reg[15:12];
                      sla_adr   <=usb_dq_in_reg[7:1];		
				       end
			 WR_WAIT: begin
				          slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;		
                      usb_addr<=2'd3; 
							 iic_start<=1'b1;
						 end		 						 
			 WR_ADDR: begin
			 				 iic_start<=1'b0;
                      usb_addr<=2'd0;
						    slrd <= 1'b1;	
						    sloe <= 1'b1;
						 end
			 WR_DATA: begin
			             usb_addr<=2'd0;	
						    usb_dq_out <=fifo_out;
				          slcs <= 1'b0;
                      sloe <= 1'b1;
                      slwr <= 1'b0;
                      slrd <= 1'b1;	
							 fifo_rd<=1'b1;
							 if(wr_count==by_count-2'd2)
							 pktend<=1'b0;
							 else
							 pktend<= 1'b1;
						 end
			 RD_ADDR: begin
                      usb_addr<=2'd3;	
						    slwr <= 1'b1;
						 end			 
			RD_DATA: begin
							 sloe <= 1'b0;
				          slcs <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b0;	
                      pktend<= 1'b1;
				         end									 												 
            RD_WAIT: begin
				          slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;		
                      usb_addr<=2'd3; 
							 iic_start<=1'b1;
						end	
        ER_RD_ADDR: begin
                      usb_addr<=2'd3;	
						    slwr    <= 1'b1;
						  end		
			ER_RD_DATA: begin
							 sloe <= 1'b0;
				          slcs <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b0;	
                      pktend<= 1'b1;
				         end								
			   STOP:  begin
			             slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;		
                      usb_addr<=2'd3;					  
				       end									 
            default: begin
			             slcs <= 1'b1;
                      sloe <= 1'b0;
                      slwr <= 1'b1;
                      slrd <= 1'b1;	
                      pktend<= 1'b1;		
                      usb_addr<=2'd3;						 
				       end
        endcase
     end
 
always @ (posedge clk)
   if (main_state == WAIT)
	  wait_count <= wait_count +1'b1;
	else 
	  wait_count <=3'd0;
	  
always@(posedge clk or negedge rst_n) begin
		  if(rst_n==1'b0)
		     wr_wait_count<=3'd0;
		  else if(main_state==WR_WAIT&&wr_wait_count == 3'd6)
		          wr_wait_count<=3'd6;
		       else if (main_state==WR_WAIT&&wr_wait_count<3'd6)	
		                wr_wait_count<=wr_wait_count+1'b1;
		            else wr_wait_count<=3'd0;
		  end	  

 always @(posedge clk )
      if( main_state == WR_DATA && slwr==1'b0)
         wr_count <= wr_count + 1'd1;  
		else if(main_state==WR_DATA)
		   wr_count <=wr_count;
		  else
         wr_count <= 10'd0;  


always @(posedge clk) begin
  fifo1_rd_en_reg<=fifo1_rd_en;
  end  

 assign fifo1_rd_en=(iic_main_state==6'b001100||iic_main_state==6'b001111||iic_main_state==6'b010010||iic_main_state==6'b010110||iic_main_state==6'b011001||iic_main_state==6'b011100)? fifo1_rd_plus:1'b0;

always @(posedge clk) begin
  slrd_reg<=slrd;
  slrd_reg1<=slrd_reg;
  end

 always @(posedge clk)
    if (slrd_reg1==1'b0)
	  wr_en <=1'b1;
	  else
	  wr_en <=1'b0;  
  
always @(posedge clk or negedge rst_n)
  if(rst_n==1'b0)
    addr_a<=7'd0;
  else if (main_state==IDLE)
    addr_a<=7'd0; 
  else if (wr_en==1'b1)
    addr_a<=addr_a +1'b1;
  else
	 addr_a<=addr_a;

always @(posedge clk or negedge rst_n)
  if(rst_n==1'b0)
    addr_b<=9'd0;
  else if (main_state==IDLE)
    addr_b<=9'd0; 
  else if (fifo1_rd_en==1'b1)
    addr_b<=addr_b +1'b1;
  else
	 addr_b<=addr_b;
	 

always @(posedge clk)
  if (fifo1_rd_en_reg==1'b1)
    addr_a1<=addr_a1 +1'b1;
	 else
	 addr_a1<=addr_a1;

always @(posedge clk)
   addr_b1 <=addr_b1+1'b1;	


 blk_32_8 u_blk_32_8(
  .clka  (clk),
  .wea   (wr_en),
  .addra (addr_a),
  .dina  (usb_dq_in_reg),
  .clkb  (clk),
  .addrb (addr_b),
  .doutb (fifo1_data)
);	

 blk_8bit u_blk_8bit(
  .clka  (clk),
  .wea   (fifo1_rd_en_reg),
  .addra (addr_a1),
  .dina  (fifo1_data),
  .clkb  (clk),
  .addrb (addr_b1),
  .doutb (data_blk1)
);	

 assign blk_wr_en= fifo1_rd_en|blk_wr_en1;
 
 always @(posedge clk or negedge rst_n)
  if(rst_n==1'b0)
    addr_a2<=8'd0;
  else if (main_state==IDLE)
    addr_a2<=8'd0; 
  else if (blk_wr_en==1'b1)
    addr_a2<=addr_a2 +1'b1;
  else
	 addr_a2<=addr_a2;
	 
assign blk_in=(iic_main_state==6'b010110||iic_main_state==6'b011001||iic_main_state==6'b011100)?fifo1_data:fifo2_data;	 
	 
always @(posedge clk_fan or negedge rst_n)
  if(rst_n==1'b0)
    addr_b2<=6'd0;
  else if (main_state==IDLE)
    addr_b2<=6'd0; 
  else if (slwr==1'b0)
    addr_b2<=addr_b2 +1'b1;
  else
	 addr_b2<=addr_b2;
	 
 blk_8_32 u_blk_8_32(
  .clka  (clk),
  .wea   (blk_wr_en),
  .addra (addr_a2),
  .dina  (blk_in),
  .clkb  (clk),
  .addrb (addr_b2),
  .doutb (fifo_out)
);	

endmodule
	