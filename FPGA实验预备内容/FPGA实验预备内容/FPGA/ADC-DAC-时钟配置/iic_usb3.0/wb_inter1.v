`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    15:13:32 11/19/2012 
// Design Name: 
// Module Name:    wb_inter1 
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
module wb_inter1(clk,rst,adr,din,dout,cyc,stb,we,sel,byte_count,inst_wr_rd,iic_start,fifo1_data,iic_fin,
           fifo2_data,fifo1_rd_plus,fifo2_we_plus,main_state,sla_adr,data_blk,wr_en
);

input           clk;
input           rst;
output [2:0]	 adr;
input  [7:0]	 din;
output [7:0]	 dout;
output          cyc;
output          stb; 
output       	 we;
output          sel;
input  [7:0]    byte_count;
input  [3:0]    inst_wr_rd;
input           iic_start;
input   [7:0]   fifo1_data;


output          iic_fin;
output  [7:0]   fifo2_data;
output          fifo1_rd_plus;
output          fifo2_we_plus;
output   [5:0]  main_state;
input    [6:0]  sla_adr;
output   [7:0] data_blk;
output          wr_en;


wire  [3:0]  inst_wr_rd;
reg	[2:0]	 adr  = 3'b0;
reg	[7:0]	 dout = 8'b0;
reg		   cyc  = 1'b0;
reg		   stb  = 1'b0;
reg		   we   = 1'h0;
reg         sel  = 1'b1;
reg   [5:0] main_state;
reg   [5:0] next_state;
reg   [7:0]wr_count=8'd0;
reg   [7:0]rd_count=8'd0;
wire  [7:0]byte_count;
reg  iic_fin;
reg   [7:0] fifo2_data=8'd0;
wire   [6:0] sla_adr;
wire  [7:0] fifo1_data;
wire   fifo1_rd_plus;
wire   fifo2_we_plus;
reg    cyc_reg=1'b0;

 reg [1:0] count0;
 reg [1:0] count1;
 reg [1:0] count2;
 reg [1:0] count3;
 reg [1:0] count4;
 reg [1:0] count5;
 reg [1:0] count6 /*synthesis syn_keep=1*/;
 reg [1:0] count7 /*synthesis syn_keep=1*/;
 reg [1:0] count8 /*synthesis syn_keep=1*/;
 reg [1:0] count9;
 reg [1:0] count10;
 reg [1:0] count11;
 reg [1:0] count12;
 reg [1:0] count13;
 reg [1:0] count14;
 reg [1:0] count15;
 reg [1:0] count16;
 reg [1:0] count17;
 reg [7:0] count18;
 reg [1:0] count19;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
 reg [1:0] count20;
 reg [1:0] count21;
 reg [1:0] count22;
 reg [1:0] count23;
 reg [1:0] count24;
 reg [1:0] count25;
 reg [1:0] count26;
 reg [1:0] count27;
 reg [1:0] count28 /*synthesis syn_keep=1*/;
 reg [1:0] count29 /*synthesis syn_keep=1*/;
 reg [1:0] count30;
 reg [1:0] count31;
 reg [1:0] count32;
 reg [1:0] count33;
 reg [1:0] count34;
 reg [1:0] count35;
 
 reg [2:0] rd_end_count=3'd0;
 reg [2:0] wr_end_count=3'd0; 
 reg [27:0]wait_count=28'd0;
 reg [27:0]wait_count1=28'd0;
 reg       wr_en=1'b0;
 reg [8 : 0] addr_a=9'd0;
 reg [8 : 0] addr_b=9'd0;
 wire [7 : 0] data_blk;
 
   parameter      IDLE          =6'b000001;
   parameter      PRER_L_W	     =6'b000010;					
   parameter      PRER_H_W      =6'b000011;
   parameter      CORE_EN	     =6'b000100;						
   parameter      PCA_ADR       =6'b000101;					 
   parameter	   PCA_STA       =6'b000110;
   parameter	   RD_SR0	     =6'b000111;	          
   parameter	   PCA_DATA      =6'b001000;	 
	parameter	   CR_WR0        =6'b001001;	
	parameter		RD_SR1	     =6'b001010;  
   parameter		JUDGE_WR_RD   =6'b001011;	
	parameter		WR_SLA_ADR    =6'b001100;	  	
	parameter		STA_WR        =6'b001101;
   parameter		RD_SR2	     =6'b001110;			 			 
	parameter		WR_DATA       =6'b001111;
	parameter		CR_WR1        =6'b010000;	
	parameter		RD_SR3  	     =6'b010001; 
	parameter		WR_DATA_END	  =6'b010010; 	
	parameter		CR_WR2   	  =6'b010011;	  
	parameter		RD_SR4   	  =6'b010100; 
  	parameter		WR_END   	  =6'b010101;
	parameter		RD_SLA_WR	  =6'b010110; 
	parameter		RD_STA_WR     =6'b010111;
	parameter		RD_SR5   	  =6'b011000;	          
	parameter		WR_DATA0   	  =6'b011001;		 
	parameter		CR_WR3	     =6'b011010;	 
	parameter		RD_SR6        =6'b011011;
   parameter		DATA_END      =6'b011100;	
	parameter		CR_WR4        =6'b011101;
	parameter		RD_SR7        =6'b011110;		
	parameter		WAIT_2S       =6'b011111;	
	parameter		SLA_RD        =6'b100000; 
	parameter		RD_STA_WR1    =6'b100001; 
	parameter		RD_SR8   	  =6'b100010; 
	parameter		CR_WR5        =6'b100011;
	parameter		RD_SR9        =6'b100100;
	parameter		RD_DATA       =6'b100101; 
	parameter		CR_WR6        =6'b100110;
	parameter		RD_SR10       =6'b100111; 	
	parameter		RD_DATA_END   =6'b101000;
	parameter		RD_END        =6'b101001;	
	parameter		STOP          =6'b101010; 	
				  
  assign fifo1_rd_plus=cyc&(~cyc_reg);    //²úÉúÒ»¸öÖÜÆÚµÄÂö³åÐÅºÅ
  assign fifo2_we_plus=(~cyc)&(cyc_reg);
  
  always @(posedge clk or negedge rst) 
    if(rst==1'b0)
	 cyc_reg <=1'b0;
    else
    cyc_reg <=cyc;	 

  always @ (posedge clk or negedge rst ) 
    if (rst ==1'b0)
      main_state<=IDLE; 
	 else
 	   main_state <= next_state;
	
	
  always @ *
      begin 
        case(main_state)
            IDLE:
				       if (iic_start == 1'b1)        
                     next_state = PRER_L_W;	
                    else
                    	next_state = IDLE;                    					  				  
            PRER_L_W:		
                    if (count0==2'd3)
							next_state = PRER_H_W;
                    else 
                     next_state = PRER_L_W; 							
            PRER_H_W:		
                    if (count1==2'd3)
							next_state = CORE_EN;
                   else 
                     next_state = PRER_H_W;	          					 
			   CORE_EN:
			           if (count2==2'd3) 
							next_state = PCA_ADR;
                   else 
                     next_state = CORE_EN;	
			   PCA_ADR: 
			          if (count3==2'd3)
							next_state = PCA_STA;
                   else 
                     next_state = PCA_ADR;	
			    PCA_STA:
			          if (count4==2'd3) 
							next_state = RD_SR0;
                   else 
                     next_state = PCA_STA;	
			    RD_SR0:
			          if (count5==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=PCA_DATA;
								 else 
									next_state=RD_SR0;
								end
							else
								next_state=RD_SR0;				 
		     PCA_DATA: 
				       if (count6==2'd3) 
							next_state = CR_WR0;
                   else 
                     next_state = PCA_DATA;	 				          
			  CR_WR0: 
				       if (count7==2'd3) 
							next_state = RD_SR1;
                   else 
                     next_state = CR_WR0;	 	 			 
			  RD_SR1: 
				       if (count8==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=JUDGE_WR_RD;
								 else 
									next_state=RD_SR1;
								end
							else
								next_state=RD_SR1; 	
           JUDGE_WR_RD:
                   if(inst_wr_rd==4'b0010)
                      next_state=WR_SLA_ADR;
                   else if(inst_wr_rd==4'b0001)
                      next_state=RD_SLA_WR;
                   else
                      next_state=JUDGE_WR_RD;			
			  WR_SLA_ADR: 
			          if (count9==2'd3)
							next_state = STA_WR;
                   else 
                     next_state = WR_SLA_ADR;	
			     STA_WR:
			          if (count10==2'd3) 
							next_state = RD_SR2;
                   else 
                     next_state = STA_WR;	
			  RD_SR2:
			          if (count11==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=WR_DATA;
								 else 
									next_state=RD_SR2;
								end
							else
								next_state=RD_SR2;
           WR_DATA: 
			          if (count12==2'd3)						
							next_state = CR_WR1;
                   else 
                     next_state = WR_DATA;						
			  CR_WR1:
			          if (count13==2'd3) 
							next_state = RD_SR3;
                   else 
                     next_state = CR_WR1;	
			  RD_SR3:
			          if (count14==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0) begin
							     if(wr_count==byte_count+1'b1)
									next_state=WR_DATA_END;
									else if(wr_count<byte_count+1'b1)
									next_state=WR_DATA;
									end
						      else 
								next_state=RD_SR3;
							end
							else
								next_state=RD_SR3;
           WR_DATA_END: 
			          if (count15==2'd3)
							next_state = CR_WR2;
                   else 
                     next_state = WR_DATA_END;	
			  CR_WR2:
			          if (count16==2'd3) 
							next_state = RD_SR4;
                   else 
                     next_state = CR_WR2;	
			  RD_SR4:
			          if (count17==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=WR_END;
								 else 
									next_state=RD_SR4;
								end
							else
								next_state=RD_SR4;	
			   WR_END: if(wr_end_count==3'd4)
				        next_state=IDLE;
						  else
						  next_state=WR_END;
           RD_SLA_WR: 
			          if (count18==2'd3)
							next_state = RD_STA_WR;
                   else 
                     next_state = RD_SLA_WR;	
			  RD_STA_WR:
			          if (count19==2'd3) 
							next_state = RD_SR5;
                   else 
                     next_state = RD_STA_WR;	
			  RD_SR5:
			          if (count20==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=WR_DATA0;
								 else 
									next_state=RD_SR5;
								end
							else
								next_state=RD_SR5;
			  WR_DATA0: 
			          if (count21==2'd3)						
							next_state = CR_WR3;
                   else 
                     next_state = WR_DATA0;						
			  CR_WR3:
			          if (count22==2'd3) 
							next_state = RD_SR6;
                   else 
                     next_state = CR_WR3;	
			  RD_SR6:
			          if (count23==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=DATA_END;
								 else 
									next_state=RD_SR6;
								end
							else
								next_state=RD_SR6;
           DATA_END: 
			          if (count24==2'd3)
							next_state = CR_WR4;
                   else 
                     next_state = DATA_END;	
			  CR_WR4:
			          if (count25==2'd3) 
							next_state = RD_SR7;
                   else 
                     next_state = CR_WR4;	
			  RD_SR7:
			          if (count26==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=WAIT_2S;
								 else 
									next_state=RD_SR7;
								end
							else
								next_state=RD_SR7;	
           WAIT_2S:
                   if(wait_count==28'd200000000)
                     next_state = SLA_RD;  
                   else
                     next_state = WAIT_2S;  									
           SLA_RD: 
			          if (count27==2'd3)
							next_state = RD_STA_WR1;
                   else 
                     next_state = SLA_RD;	
			  RD_STA_WR1:
			          if (count28==2'd3) 
							next_state = RD_SR8;
                   else 
                     next_state = RD_STA_WR1;	
			  RD_SR8:
			          if (count29==2'd3) 	begin
							  if(din[1]==1'b0&&din[7]==1'b0)
									next_state=CR_WR5;
								 else 
									next_state=RD_SR8;
								end
							else
								next_state=RD_SR8;							
            CR_WR5:
			          if (count30==2'd3) 
							next_state = RD_SR9;
                   else 
                     next_state = CR_WR5;								
			  RD_SR9:
			          if (count31==2'd3) 	begin
							  if(din[1]==1'b0)
									next_state=RD_DATA;
								 else 
									next_state=RD_SR9;
								end
							else
								next_state=RD_SR9;								
		     RD_DATA: 
				       if (count32==2'd3) begin
						   if(rd_count==byte_count-1'b1)
							next_state = CR_WR6;
							else if(rd_count<byte_count-1'b1)
							next_state= CR_WR5;
							end
                   else 
                     next_state = RD_DATA;	
            							
            CR_WR6:
			          if (count33==2'd3) 
							next_state = RD_SR10;
                   else 
                     next_state = CR_WR6;	
			  RD_SR10:
			          if (count34==2'd3) 	begin
							  if(din[1]==1'b0)
									next_state=RD_DATA_END;
								 else 
									next_state=RD_SR10;
								end
							else
								next_state=RD_SR10;				
		     RD_DATA_END: 
				       if (count35==2'd3) 
							next_state = RD_END;
                   else 
                     next_state = RD_DATA_END;	
			   RD_END: 
				       if(rd_end_count==3'd2)
				        next_state=IDLE;
						  else
						  next_state=RD_END;						 
			  STOP: 
                     next_state = IDLE;									 
          default:
                     next_state = IDLE;
       endcase
    end			
						  						  
  always @ (posedge clk )
     begin 
        case(next_state)
            IDLE:  begin
						    cyc  <= 1'b0;
		                stb  <= 1'b0;
		                we   <= 1'b0;
		                sel  <= 1'b1;	
                      iic_fin<=1'b0;	
                      wr_count<=16'd0;
                      rd_count<=16'd0;							 
				       end	
           PRER_L_W: begin	
		                adr  <= 3'b000;
		                dout <= 8'h7F;            //C7
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count0==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;					 
								end	
					    end 								
           PRER_H_W: begin	
		                adr  <= 3'b001;
		                dout <= 8'h02;             //00
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count1==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 					 
			  CORE_EN:begin	
		                adr  <= 3'b010;
		                dout <= 8'h80;
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count2==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 
			  PCA_ADR:begin	
		                adr  <= 3'b011;        //Ð´TXR
		                dout <= 8'hE8;         //Ð´7Î»slaveµØÖ·Î»,Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count3==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			          
			  PCA_STA: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h90;        //START+WR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count4==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			 
			  RD_SR0: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count5==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 		 
		    PCA_DATA: begin	
		                adr  <= 3'b011;        //Ð´TXR
		                dout <= 8'h02;         //Ð´Êý¾Ý
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count6==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			          
			  CR_WR0: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h50;        //WR + STOP
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count7==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			 
			  RD_SR1: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count8==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			
         JUDGE_WR_RD:begin
						    cyc  <= 1'b0;
		                stb  <= 1'b0;
		                we   <= 1'b0;
		                sel  <= 1'b1;							 
				       end			
          WR_SLA_ADR:begin	
				          if (count9==2'd1) begin
                      adr  <= 3'b011;        //Ð´TXR
		                dout <= {sla_adr[6:0],1'b0};         //Ð´7Î»slaveµØÖ·Î»,Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1; 
							 end
							 else  begin
							 cyc<=1'b0; 
							 stb<=1'b0;
                      we <= 1'b0;								
							 end
					      end 		          
			   STA_WR: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h90;        //START+WR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count10==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			 
			  RD_SR2: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count11==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 	
			WR_DATA: begin	
			             dout <= fifo1_data;
			             if (count12==2'd1) begin
		                adr  <= 3'b011;        //Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1; end
							 else  begin
							 cyc<=1'b0; 
							 stb<=1'b0;	
                      we <= 1'b0;							 
							end
					    end 			 		          
			  CR_WR1: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h10;        //WR 
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count13==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;	
								wr_count<=wr_count+1'b1;
								end
					    end 			 
			  RD_SR3: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count14==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 
		 WR_DATA_END: begin
		                dout <= fifo1_data;         //Ð´Êý¾Ý
                      if (count15==2'd1) begin
		                adr  <= 3'b011;        //Ð´TXR		                
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 end
							 else 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;
                 		   we <= 1'b0;								
								end
					    end 				 		          
			  CR_WR2: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h50;        //WR + STOP
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count16==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			 
			  RD_SR4: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count17==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 		
				WR_END:
						iic_fin<=1'b1;
						
			  RD_SLA_WR:begin				  
			             if (count18==2'd1)begin							 
		                adr  <= 3'b011;        //Ð´TXR
		                dout <= {sla_adr[6:0],1'b0};         //Ð´7Î»slaveµØÖ·Î»,Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1; end
							 else
							   begin
								cyc<=1'b0; 
								stb<=1'b0;	
                        we <= 1'b0;								
								end
					    end 			          
			   RD_STA_WR: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h90;        //START+WR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count19==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			 
			  RD_SR5: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count20==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 	
			 WR_DATA0: begin	
			             dout <= fifo1_data; 
			             if (count21==2'd1)begin	
		                adr  <= 3'b011;        //Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1; end
							 else
							   begin
								cyc<=1'b0; 
								stb<=1'b0;
                        we <= 1'b0;								
								end
					    end 			          
			  CR_WR3: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h10;        //WR 
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count22==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;	
								end
					    end 			 
			  RD_SR6: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count23==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 
			 DATA_END: begin	
			             dout <= fifo1_data;         //Ð´Êý¾Ý
			             if (count24==2'd1)begin
		                adr  <= 3'b011;        //Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1; end
							 else
							   begin
								cyc<=1'b0; 
								stb<=1'b0;	
                        we <= 1'b0;								
								end
					    end 			          
			  CR_WR4: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h50;        //WR + STOP
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							 if(count25==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 			 
			  RD_SR7: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 if(count26==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 
            WAIT_2S:begin
				          cyc  <= 1'b0;
		                stb  <= 1'b0;
		                we   <= 1'b0;
		                sel  <= 1'b1;	
							end                   				
				SLA_RD:begin	
		                adr  <= 3'b011;        //Ð´TXR
		                dout <= {sla_adr[6:0],1'b1};         //Ð´7Î»slaveµØÖ·Î»+RD,Ð´TXR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
                      rd_count<=8'd0;	
							  if(count27==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end	
           RD_STA_WR1: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h90;        //START+WR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							  if(count28==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end						 			 
			  RD_SR8: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							  if(count29==2'd3) 
							  if(din[1]==1'b0&&din[7]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 	
						 
			  CR_WR5: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h20;        //RD+ACK
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							  if(count30==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;	
                        rd_count<=rd_count+1'b1;								
								end
					    end 
				RD_SR9: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							  if(count31==2'd3) 
							  if(din[1]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 		 
			 RD_DATA: begin	
		                adr  <= 3'b011;       
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 fifo2_data<=din;	
							  if(count32==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;							
								end
					    end						 
			 CR_WR6: begin	
		                adr  <= 3'b100;       //Ð´CR
		                dout <= 8'h68;        //RD+NACK+STOP
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b1;
	                   sel  <= 1'b1;
							  if(count33==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 
				RD_SR10: begin	
		                adr  <= 3'b100;       //¶ÁSR
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							  if(count34==2'd3) 
							  if(din[1]==1'b0) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;						 
								end
					    end 		 
			 RD_DATA_END: begin	
		                adr  <= 3'b011;       
		                cyc  <= 1'b1;
		                stb  <= 1'b1;
		                we   <= 1'b0;
	                   sel  <= 1'b1;
							 fifo2_data<=din;
							  if(count35==2'd2) 
							   begin
								cyc<=1'b0; 
								stb<=1'b0;		
								end
					       end		
			   RD_END:	
							iic_fin<=1'b1;
 					 
            STOP:	begin
                     cyc  <= 1'b0;
		               stb  <= 1'b0;
		               we   <= 1'h0;
                   end	
             endcase
      end	

always@(posedge clk or negedge rst) 
       if(rst==1'b0)
		     wait_count<=28'd0;
		  else if(main_state==WAIT_2S)
           wait_count<=wait_count+1'b1;
		  else 
		     wait_count<=28'd0;

always@(posedge clk or negedge rst) 
       if(rst==1'b0)
		     wr_end_count<=2'd0;
		  else if(main_state==WR_END&&wr_end_count == 3'd6)
           wr_end_count<=3'd6;
		  else if (main_state==WR_END&&wr_end_count<3'd6)	
		     wr_end_count<=wr_end_count+1'b1;
		else wr_end_count<=2'd0;

always@(posedge clk or negedge rst) 
       if(rst==1'b0)
		     rd_end_count<=2'd0;
		  else if(main_state==RD_END&&rd_end_count == 3'd6)
           rd_end_count<=3'd6;
		  else if (main_state==RD_END&&rd_end_count<3'd6)	
		     rd_end_count<=rd_end_count+1'b1;
		else rd_end_count<=2'd0;


always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count0<=2'd0;
		  else if(main_state==PRER_L_W&&count0 == 2'd3)
		          count0<=2'd3;
		       else if (main_state==PRER_L_W&&count0<2'd3)	
		                count0<=count0+1'b1;
			         else count0<=2'd0;
		  end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count1<=0;
		  else if(main_state==PRER_H_W&&count1 == 2'd3)
		          count1<=2'd3;
		       else if (main_state==PRER_H_W&&count1<2'd3)	
		                count1<=count1+1'b1;
		            else count1<=2'd0;
		  end

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count2<=2'd0;
		  else if(main_state==CORE_EN&&count2 == 2'd3)
		          count2<=2'd3;
		       else if (main_state==CORE_EN&&count2<2'd3)	
		                count2<=count2+1'b1;
		         	else count2<=2'd0;
		  end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count3<=2'd0;
		  else if(main_state==PCA_ADR&&count3 == 2'd3)
		          count3<=2'd3;
		       else if (main_state==PCA_ADR&&count3<2'd3)	
		                count3<=count3+1'b1;
			         else count3<=2'd0;
		  end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count4<=2'd0;
		  else if(main_state==PCA_STA&&count4== 2'd3)
		          count4<=2'd3;
		  else if (main_state==PCA_STA&&count4<2'd3)	
		           count4<=count4+1'b1;
			    else count4<=2'd0;
			end	
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count5<=2'd0;
		  else if(main_state==RD_SR0&&count5==2'd3)
		          count5<=2'd3;
		       else if (main_state==RD_SR0&&count5<2'd3)	
		                count5<=count5+1'b1;
		         	else count5<=2'd0;
			end

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count6<=2'd0;
		  else if(main_state==PCA_DATA&&count6== 2'd3)
		          count6<=2'd3;
		       else if (main_state==PCA_DATA&&count6<2'd3)	
		                count6<=count6+1'b1;
		            else count6<=2'd0;
			end	

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count7<=2'd0;
		  else if(main_state==CR_WR0&&count7 == 2'd3)
		          count7<=2'd3;
		       else if (main_state==CR_WR0&&count7<2'd3)	
		                count7<=count7+1'b1;
		         	else count7<=2'd0;
			end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count8<=2'd0;
		  else if(main_state==RD_SR1&&count8 == 2'd3)
		          count8<=2'd3;
		       else if (main_state==RD_SR1&&count8<2'd3)	
		                count8<=count8+1'b1;
			         else count8<=2'd0;
			end		

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count9<=2'd0;
		  else if(main_state==WR_SLA_ADR&&count9==2'd3)
		          count9<=2'd3;
		       else if (main_state==WR_SLA_ADR&&count9<2'd3)	
		                count9<=count9+1'b1;
			         else count9<=2'd0;
			end	
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count10<=2'd0;
		  else if(main_state==STA_WR&&count10 == 2'd3)
		          count10<=2'd3;
		       else if (main_state==STA_WR&&count10<2'd3)	
		                count10<=count10+1'b1;
			         else count10<=2'd0;
			end		
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count11<=2'd0;
		  else if(main_state==RD_SR2&&count11 == 2'd3)
		          count11<=2'd3;
		       else if (main_state==RD_SR2&&count11<2'd3)	
		                count11<=count11+1'b1;
			         else count11<=2'd0;
			end		
         
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count12<=2'd0;
		  else if(main_state==WR_DATA&&count12== 2'd3)
		          count12<=2'd3;
		       else if (main_state==WR_DATA&&count12<2'd3)	
		                count12<=count12+1'b1;
			         else count12<=2'd0;
			end
												
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count13<=2'd0;
		  else if(main_state==CR_WR1&&count13== 2'd3)
		          count13<=2'd3;
		       else if (main_state==CR_WR1&&count13<2'd3)	
		                count13<=count13+1'b1;
			         else count13<=2'd0;
			end

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count14<=2'd0;
		  else if(main_state==RD_SR3&&count14== 2'd3)
		          count14<=2'd3;
		       else if (main_state==RD_SR3&&count14<2'd3)	
		                count14<=count14+1'b1;
			         else count14<=2'd0;
			end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count15<=2'd0;
	     else if(main_state==WR_DATA_END&&count15== 2'd3)
		          count15<=2'd3;
		       else if (main_state==WR_DATA_END&&count15<2'd3)	
		                count15<=count15+1'b1;
			         else count15<=2'd0;
			end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count16<=2'd0;
		  else if(main_state==CR_WR2&&count16== 2'd3)
		          count16<=2'd3;
		       else if (main_state==CR_WR2&&count16<2'd3)	
		                count16<=count16+1'b1;
			         else count16<=2'd0;
		  end			
												
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count17<=2'd0;
		  else if(main_state==RD_SR4&&count17== 2'd3)
		          count17<=2'd3;
		       else if (main_state==RD_SR4&&count17<2'd3)	
		                count17<=count17+1'b1;
			         else count17<=2'd0;
		  end			

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count18<=2'd0;
		  else if(main_state==RD_SLA_WR&&count18== 2'd3)
		          count18<=2'd3;
		       else if (main_state==RD_SLA_WR&&count18<2'd3)	
		                count18<=count18+1'b1;
			         else count18<=2'd0;
		  end
		  
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count19<=2'd0;
		  else if(main_state==RD_STA_WR&&count19== 2'd3)
		          count19<=2'd3;
		       else if (main_state==RD_STA_WR&&count19<2'd3)	
		                count19<=count19+1'b1;
			         else count19<=2'd0;
		  end		
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count20<=2'd0;
		  else if(main_state==RD_SR5&&count20== 2'd3)
		          count20<=2'd3;
		       else if (main_state==RD_SR5&&count20<2'd3)	
		                count20<=count20+1'b1;
			         else count20<=2'd0;
		  end

always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count21<=2'd0;
		  else if(main_state==WR_DATA0&&count21== 2'd3)
		          count21<=2'd3;
		       else if (main_state ==WR_DATA0&&count21<2'd3)	
		                count21<=count21+1'b1;
			         else count21<=2'd0;
		  end
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count22<=2'd0;
		  else if(main_state==CR_WR3&&count22== 2'd3)
		          count22<=2'd3;
		       else if (main_state ==CR_WR3&&count22<2'd3)	
		                count22<=count22+1'b1;
			         else count22<=2'd0;
		  end
		  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count23<=2'd0;
		  else if(main_state==RD_SR6&&count23== 2'd3)
		          count23<=2'd3;
		       else if (main_state ==RD_SR6&&count23<2'd3)	
		                count23<=count23+1'b1;
			         else count23<=2'd0;
		  end	  
		  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count24<=2'd0;
		  else if(main_state==DATA_END&&count24== 2'd3)
		          count24<=2'd3;
		       else if (main_state ==DATA_END&&count24<2'd3)	
		                count24<=count24+1'b1;
			         else count24<=2'd0;
		  end	  
		  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count25<=2'd0;
		  else if(main_state==CR_WR4&&count25== 2'd3)
		          count25<=2'd3;
		       else if (main_state ==CR_WR4&&count25<2'd3)	
		                count25<=count25+1'b1;
			         else count25<=2'd0;
		  end	  
		  	  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count26<=2'd0;
		  else if(main_state==RD_SR7&&count26== 2'd3)
		          count26<=2'd3;
		       else if (main_state ==RD_SR7&&count26<2'd3)	
		                count26<=count26+1'b1;
			         else count26<=2'd0;
		  end	  
		  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count27<=2'd0;
		  else if(main_state==SLA_RD&&count27== 2'd3)
		          count27<=2'd3;
		       else if (main_state ==SLA_RD&&count27<2'd3)	
		                count27<=count27+1'b1;
			         else count27<=2'd0;
		  end	  
	 		  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count28<=2'd0;
		  else if(main_state==RD_STA_WR1&&count28== 2'd3)
		          count28<=2'd3;
		       else if (main_state ==RD_STA_WR1&&count28<2'd3)	
		                count28<=count28+1'b1;
			         else count28<=2'd0;
		  end	 
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count29<=2'd0;
		  else if(main_state==RD_SR8&&count29== 2'd3)
		          count29<=2'd3;
		       else if (main_state ==RD_SR8&&count29<2'd3)	
		                count29<=count29+1'b1;
			         else count29<=2'd0;
		  end	

   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count30<=2'd0;
		  else if(main_state==CR_WR5&&count30== 2'd3)
		          count30<=2'd3;
		       else if (main_state ==CR_WR5&&count30<2'd3)	
		                count30<=count30+1'b1;
			         else count30<=2'd0;
		  end	  
	 		  
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count31<=2'd0;
		  else if(main_state==RD_SR9&&count31== 2'd3)
		          count31<=2'd3;
		       else if (main_state ==RD_SR9&&count31<2'd3)	
		                count31<=count31+1'b1;
			         else count31<=2'd0;
		  end	 
   always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count32<=2'd0;
		  else if(main_state==RD_DATA&&count32== 2'd3)
		          count32<=2'd3;
		       else if (main_state ==RD_DATA&&count32<2'd3)	
		                count32<=count32+1'b1;
			         else count32<=2'd0;
		  end	
	
 always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count33<=2'd0;
	     else if(main_state==CR_WR6&&count33== 2'd3)
		          count33<=2'd3;
		       else if (main_state==CR_WR6&&count33<2'd3)	
		                count33<=count33+1'b1;
			         else count33<=2'd0;
			end
			
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count34<=2'd0;
		  else if(main_state==RD_SR10&&count34== 2'd3)
		          count34<=2'd3;
		       else if (main_state==RD_SR10&&count34<2'd3)	
		                count34<=count34+1'b1;
			         else count34<=2'd0;
		  end			
												
always@(posedge clk or negedge rst) begin
		  if(rst==1'b0)
		     count35<=2'd0;
		  else if(main_state==RD_DATA_END&&count35== 2'd3)
		          count35<=2'd3;
		       else if (main_state==RD_DATA_END&&count35<2'd3)	
		                count35<=count35+1'b1;
			         else count35<=2'd0;
		  end		
 
 always @(posedge clk)
    if ((main_state== RD_DATA&&count32==2'd2)||(main_state== RD_DATA_END&&count35==2'd2))
	  wr_en <=1'b1;
	  else
	  wr_en <=1'b0;
	  
always @(posedge clk)
  if (wr_en==1'b1)
    addr_a<=addr_a +1'b1;
	 else
	 addr_a<=addr_a;

always @(posedge clk)
       addr_b <=addr_b+1'b1;	
	
 blk_8 u_blk_8(
  .clka  (clk),
  .wea   (wr_en),
  .addra (addr_a),
  .dina  (fifo2_data),
  .clkb  (clk),
  .addrb (addr_b),
  .doutb (data_blk)
);
		  
endmodule

