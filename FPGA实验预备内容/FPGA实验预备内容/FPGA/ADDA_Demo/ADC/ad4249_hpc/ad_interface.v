`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    19:50:12 12/09/2012 
// Design Name: 
// Module Name:    ad_interface 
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
 module ad_interface(clkin1,rst_n,data0,data2,data4,data6,data8,data10,data12,da_data1,doutb
 );

  input               clkin1;     
  input               rst_n;
  input               data0;       //信号线上的ad采集到的数据
  input               data2;
  input               data4;
  input               data6;
  input               data8;
  input               data10;
  input               data12;
  output     [13:0]   da_data1;
  output     [13:0]   doutb;  
  
  

    wire               clkin1;   
//  wire               clk_p_bufg;    
//  wire               clk_n_bufg;
//  wire               iddr2_c0;   //clk_p_56m与clk_n_56m相位相反
//  wire               iddr2_c1; 
  
  wire        data0_out1;           //IDDR2的通道1输出的信号
  wire        data0_out2;           //IDDR2的通道2输出的信号
  wire        data2_out1;           
  wire        data2_out2;           
  wire        data4_out1;           
  wire        data4_out2;   
  wire        data6_out1;           
  wire        data6_out2;   
  wire        data8_out1;           
  wire        data8_out2;  
  wire        data10_out1;           
  wire        data10_out2;  
  wire        data12_out1;           
  wire        data12_out2;   
   
  reg           wr_en;
  reg  [10 : 0] addra;
  reg  [10 : 0] addrb;
  wire [13 : 0] doutb;  
 
  reg [13:0]  data_ddr  = 14'd0;         //da采集的串行数据转并行数据
  reg [13:0]  da_data1 = 14'd0;
  reg [13:0]  da_data2 = 14'd0;
 
//  reg [15:0]  data_ddr_reg = 16'd0;
//  reg  [2:0]  count_rd;              //计数信号，为产生fifo的读使能信号
//  reg         rd_en;                 //fifo的读使能信号
//  reg         rd_en_reg;
//  reg         rd_en_reg1;
//  wire        cic_rdy;      //cic_rdy为fifo的rd_en再延时两个周期
//  wire        empty;
//  wire        full;

	
 IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst0 (
   .Q1(data0_out1), // 1-bit output for positive edge of clock
   .Q2(data0_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data0), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );
 IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst2 (
   .Q1(data2_out1), // 1-bit output for positive edge of clock
   .Q2(data2_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data2), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );
 
  IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst4 (
   .Q1(data4_out1), // 1-bit output for positive edge of clock
   .Q2(data4_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data4), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );
 
  IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst6 (
   .Q1(data6_out1), // 1-bit output for positive edge of clock
   .Q2(data6_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data6), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );
 
  IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst8 (
   .Q1(data8_out1), // 1-bit output for positive edge of clock
   .Q2(data8_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data8), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );
 
  IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst10 (
   .Q1(data10_out1), // 1-bit output for positive edge of clock
   .Q2(data10_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data10), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );
 
  IDDR #(
   .DDR_CLK_EDGE("OPPOSITE_EDGE"), // "OPPOSITE_EDGE", "SAME_EDGE"
   // or "SAME_EDGE_PIPELINED"
   .INIT_Q1(1'b0), // Initial value of Q1: 1'b0 or 1'b1
   .INIT_Q2(1'b0), // Initial value of Q2: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) IDDR_inst12 (
   .Q1(data12_out1), // 1-bit output for positive edge of clock
   .Q2(data12_out2), // 1-bit output for negative edge of clock
   .C(clkin1), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D(data12), // 1-bit DDR data input
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
 );

 always @ (posedge clkin1 or negedge rst_n) begin
  if (rst_n==1'b0)
    da_data1 <=14'd0;
  else begin
	da_data1[0]  <= data0_out1;
   da_data1[2]  <= data2_out1;
   da_data1[4]  <= data4_out1;
   da_data1[6]  <= data6_out1;
   da_data1[8]  <= data8_out1;
   da_data1[10] <= data10_out1;
   da_data1[12] <= data12_out1;
	da_data1[1]  <= data0_out2;
   da_data1[3]  <= data2_out2;
   da_data1[5]  <= data4_out2;
   da_data1[7]  <= data6_out2;
   da_data1[9]  <= data8_out2;
   da_data1[11] <= data10_out2;
   da_data1[13] <= data12_out2;	
	end
	end

// always @ (posedge clk_n_bufg) begin
//   da_data2[1]  <= data0_out2;
//   da_data2[3]  <= data2_out2;
//   da_data2[5]  <= data4_out2;
//   da_data2[7]  <= data6_out2;
//   da_data2[9]  <= data8_out2;
//   da_data2[11] <= data10_out2;
//   da_data2[13] <= data12_out2;
//	end
//
// always @ (posedge clk_p_bufg) begin
//   data_ddr[0]  <= da_data1[0];
//   data_ddr[1]  <= da_data2[1];
//   data_ddr[2]  <= da_data1[2];
//   data_ddr[3]  <= da_data2[3];
//   data_ddr[4]  <= da_data1[4];
//   data_ddr[5]  <= da_data2[5];
//   data_ddr[6]  <= da_data1[6];
//   data_ddr[7]  <= da_data2[7];
//   data_ddr[8]  <= da_data1[8];
//   data_ddr[9]  <= da_data2[9];
//   data_ddr[10] <= da_data1[10];
//   data_ddr[11] <= da_data2[11];
//   data_ddr[12] <= da_data1[12];
//   data_ddr[13] <= da_data2[13];		
//	end
	
// always @(posedge clk_p_bufg)
//  if (wr_en==1'b1)
//    addr_a<=addr_a +1'b1;
//	 else
//	 addr_a<=addr_a;

always @(posedge clkin1 or negedge rst_n)
   if (rst_n==1'b0) begin
    addra <=11'd0;
	 wr_en <=1'b0; end
	else begin	 
    addra <=addra+1'b1;	
	 wr_en <=1'b1; end

 
 always @(posedge clkin1 or negedge rst_n)
   if (rst_n==1'b0) 
    addrb <=11'd0; 
	else  
    addrb <=addrb+1'b1;	

 
  blk_14bit u_blk_14bit(
  .clka  (clkin1),
  .clkb  (clkin1),
  .wea   (wr_en),
  .addra (addra),
  .dina  (da_data1),
  .addrb (addrb),
  .doutb (doutb)
  );


//	assign wr_en = (cic_nd == 1'b1 && state == 3'd5) ? 1'b1 : 1'b0;   //产生fifo的写使能信号
//	
//	
//   always @ (posedge clk56m_p ) 
//       if (state == 3'd7 && cic_nd == 1'b1) 	
//	        data_ddr_reg <= data_ddr_reg + 1'b1;	
//	
//	assign cic_rdy = rd_en_reg1;     //将rd_en读信号延时两个周期产生cic_rdy信号，作为AD数据存储模块的写信号
//	
//	always @ (posedge clk_100m ) begin
//	   rd_en_reg <= rd_en;
//	   rd_en_reg1 <= rd_en_reg;		
//	end
//	
//  always @ (posedge clk_100m or negedge rst_n)	
//	    if (rst_n == 1'b0)
//           count_rd <= 2'd0;
//		 else if (rd_con == 1'b0 && cic_nd == 1'b1)   //被选中的通道的fifo都非空时，即empty=0时，rd_con才为0
//           	if (count_rd>= 2'd3)
//				   count_rd <= 2'd3;	
//				else 
//				    count_rd <= count_rd + 1'b1;
//       else 
//           count_rd <= 2'd0;		 
//	
//	always @ (posedge clk_100m or negedge rst_n)   //fifo非空时产生rd_en信号
//	    if (rst_n == 1'b0)
//		     rd_en <= 1'b0;
//		 else if (count_rd == 2'd1)
//		     rd_en <= 1'b1;
//		 else
//		     rd_en <= 1'b0;  



// fifo_16  u_fifo (                //ad的数据采集时钟为56m,而fpga这边的主时钟为100m，故要用一个fifo来转化下
//  	.rst(!rst_n),
//	.wr_clk(clk56m_p),
//	.rd_clk(clk_100m),
//	.din({2'b0,data_ddr}),
//	.wr_en(wr_en),
//	.rd_en(rd_en),
//	.dout(cic_dout),
//	.full(full),
//	.empty(empty));  
 endmodule

