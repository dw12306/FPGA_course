`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    20:11:35 12/10/2012 
// Design Name: 
// Module Name:    data1 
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
module data1(clk_dco,clk_dco_90,rst_n,da_d0_p,da_d0_n,da_d1_p,da_d1_n,da_d2_p,da_d2_n,da_d3_p,da_d3_n,da_d4_p,da_d4_n,da_d5_p,da_d5_n,da_d6_p,da_d6_n,da_d7_p,da_d7_n,
        da_d8_p,da_d8_n,da_d9_p,da_d9_n,da_d10_p,da_d10_n,da_d11_p,da_d11_n,da_d12_p,da_d12_n,da_d13_p,da_d13_n,da_d14_p,da_d14_n,da_d15_p,da_d15_n,da_dci_p,da_dci_n
    );
 input         clk_dco;
 input         clk_dco_90;
 input         rst_n;
// output [16:0] da_data;
// output [16:0] signal_a;
// output [16:0] signal_b;
 output da_d0_p;
 output da_d0_n;
 output da_d1_p;
 output da_d1_n;
 output da_d2_p;
 output da_d2_n;
 output da_d3_p;
 output da_d3_n;
 output da_d4_p;
 output da_d4_n;
 output da_d5_p;
 output da_d5_n;
 output da_d6_p;
 output da_d6_n;
 output da_d7_p;
 output da_d7_n;
 output da_d8_p;
 output da_d8_n;
 output da_d9_p;
 output da_d9_n;
 output da_d10_p;
 output da_d10_n;
 output da_d11_p;
 output da_d11_n;
 output da_d12_p;
 output da_d12_n;
 output da_d13_p;
 output da_d13_n;
 output da_d14_p;
 output da_d14_n;
 output da_d15_p;
 output da_d15_n;
 
 output da_dci_p;
 output da_dci_n;
 
 
wire da_d0_p;
wire da_d0_n;
wire da_d1_p;
wire da_d1_n;
wire da_d2_p;
wire da_d2_n;
wire da_d3_p;
wire da_d3_n;
wire da_d4_p;
wire da_d4_n;
wire da_d5_p;
wire da_d5_n;
wire da_d6_p;
wire da_d6_n;
wire da_d7_p;
wire da_d7_n;
wire da_d8_p;
wire da_d8_n;
wire da_d9_p;
wire da_d9_n;
wire da_d10_p;
wire da_d10_n;
wire da_d11_p;
wire da_d11_n;
wire da_d12_p;
wire da_d12_n;
wire da_d13_p;
wire da_d13_n;
wire da_d14_p;
wire da_d14_n;
wire da_d15_p;
wire da_d15_n;
wire da_dci_p;
wire da_dci_n;

wire da_d0;
wire da_d1;
wire da_d2;
wire da_d3;
wire da_d4;
wire da_d5;
wire da_d6;
wire da_d7;
wire da_d8;
wire da_d9;
wire da_d10;
wire da_d11;
wire da_d12;
wire da_d13;
wire da_d14;
wire da_d15;
wire dci;

	wire   [34:0]   phase_acc_a;
   reg    [34:0]   phase_acc_temp_a;  
	wire   [34:0]   phase_acc_b;
   reg    [34:0]   phase_acc_temp_b; 	
	
   wire   [13:0]   sin_addr_a;
	wire   [13:0]   cos_addr_b;
	
//	reg    [16:0]   signal_a; 
//   reg    [16:0]   signal_b; 
	wire   [15:0]   sine; 
   wire   [15:0]   cose; 
//	wire   [16:0]   da_data;
	
	
   parameter   PHASE_MAX = 35'd20000000000;
	parameter   FREQ_SIN  = 30'd1000000000;
	
	 assign sin_addr_a   =  phase_acc_a[34:21];
	 assign cos_addr_b   =  phase_acc_b[34:21];
	 
	 assign phase_acc_a  =  (phase_acc_temp_a < PHASE_MAX) ? phase_acc_temp_a : phase_acc_temp_a - PHASE_MAX; 
	 assign phase_acc_b  =  (phase_acc_temp_b < PHASE_MAX) ? phase_acc_temp_b : phase_acc_temp_b - PHASE_MAX; 
	 	
	always @ (posedge clk_dco_90 or negedge rst_n)
	 begin 
	 if (rst_n==1'b0)
	   phase_acc_temp_a<=35'd0;
	 else 
	   phase_acc_temp_a<=phase_acc_a+FREQ_SIN;
	 end
	 
	always @ (posedge clk_dco_90 or negedge rst_n)
	 begin 
	 if (rst_n==1'b0)
	   phase_acc_temp_b<=35'd0;
	 else 
	   phase_acc_temp_b<=phase_acc_b+FREQ_SIN;
	 end	
	 
//	 always @(posedge clk_dco_90 or negedge rst_n)
//	 begin
//	  if (rst_n==1'b0)
//	   signal_a<=17'd0;
//		else
//		signal_a<={1'b0,sine};		
//	 end
//	 
//	 always @(posedge clk_dco_90 or negedge rst_n)
//	 begin			
//	  if (rst_n==1'b0)
//	   signal_b<=17'd0;
//		else
//		signal_b<={1'b1,cose};	
//	 end	 

  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst0 (
   .Q(da_d0), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[0]), // 1-bit data input (positive edge)
   .D2(cose[0]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );
  
   ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst1 (
   .Q(da_d1), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[1]), // 1-bit data input (positive edge)
   .D2(cose[1]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 

  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst2 (
   .Q(da_d2), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[2]), // 1-bit data input (positive edge)
   .D2(cose[2]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 

  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst3 (
   .Q(da_d3), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[3]), // 1-bit data input (positive edge)
   .D2(cose[3]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst4 (
   .Q(da_d4), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[4]), // 1-bit data input (positive edge)
   .D2(cose[4]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst5 (
   .Q(da_d5), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[5]), // 1-bit data input (positive edge)
   .D2(cose[5]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst6 (
   .Q(da_d6), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[6]), // 1-bit data input (positive edge)
   .D2(cose[6]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst7 (
   .Q(da_d7), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[7]), // 1-bit data input (positive edge)
   .D2(cose[7]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst8 (
   .Q(da_d8), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[8]), // 1-bit data input (positive edge)
   .D2(cose[8]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst9 (
   .Q(da_d9), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[9]), // 1-bit data input (positive edge)
   .D2(cose[9]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 
  
    ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst10 (
   .Q(da_d10), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[10]), // 1-bit data input (positive edge)
   .D2(cose[10]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst11 (
   .Q(da_d11), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[11]), // 1-bit data input (positive edge)
   .D2(cose[11]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst12 (
   .Q(da_d12), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[12]), // 1-bit data input (positive edge)
   .D2(cose[12]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst13 (
   .Q(da_d13), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[13]), // 1-bit data input (positive edge)
   .D2(cose[13]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  ); 

  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst14 (
   .Q(da_d14), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[14]), // 1-bit data input (positive edge)
   .D2(cose[14]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst15 (
   .Q(da_d15), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(sine[15]), // 1-bit data input (positive edge)
   .D2(cose[15]), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );  
  
  ODDR #(
   .DDR_CLK_EDGE("SAME_EDGE"), // "OPPOSITE_EDGE" or "SAME_EDGE"
   .INIT(1'b0), // Initial value of Q: 1'b0 or 1'b1
   .SRTYPE("SYNC") // Set/Reset type: "SYNC" or "ASYNC"
   ) ODDR_inst16 (
   .Q(dci), // 1-bit DDR output
   .C(clk_dco), // 1-bit clock input
   .CE(1'b1), // 1-bit clock enable input
   .D1(1'b0), // 1-bit data input (positive edge)
   .D2(1'b1), // 1-bit data input (negative edge)
   .R(1'b0), // 1-bit reset
   .S(1'b0) // 1-bit set
  );
 
 
  OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst0 (
     .O(da_d0_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d0_n), // Diff_n output (connect directly to top-level port)
     .I(da_d0) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst1 (
     .O(da_d1_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d1_n), // Diff_n output (connect directly to top-level port)
     .I(da_d1) // Buffer input
     );

   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst2 (
     .O(da_d2_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d2_n), // Diff_n output (connect directly to top-level port)
     .I(da_d2) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst3 (
     .O(da_d3_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d3_n), // Diff_n output (connect directly to top-level port)
     .I(da_d3) // Buffer input
     );

   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst4 (
     .O(da_d4_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d4_n), // Diff_n output (connect directly to top-level port)
     .I(da_d4) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst5 (
     .O(da_d5_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d5_n), // Diff_n output (connect directly to top-level port)
     .I(da_d5) // Buffer input
     );

   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst6 (
     .O(da_d6_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d6_n), // Diff_n output (connect directly to top-level port)
     .I(da_d6) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst7 (
     .O(da_d7_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d7_n), // Diff_n output (connect directly to top-level port)
     .I(da_d7) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst8 (
     .O(da_d8_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d8_n), // Diff_n output (connect directly to top-level port)
     .I(da_d8) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst9 (
     .O(da_d9_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d9_n), // Diff_n output (connect directly to top-level port)
     .I(da_d9) // Buffer input
     );

   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst10 (
     .O(da_d10_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d10_n), // Diff_n output (connect directly to top-level port)
     .I(da_d10) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst11 (
     .O(da_d11_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d11_n), // Diff_n output (connect directly to top-level port)
     .I(da_d11) // Buffer input
     );

   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst12 (
     .O(da_d12_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d12_n), // Diff_n output (connect directly to top-level port)
     .I(da_d12) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst13 (
     .O(da_d13_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d13_n), // Diff_n output (connect directly to top-level port)
     .I(da_d13) // Buffer input
     );

   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst14 (
     .O(da_d14_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d14_n), // Diff_n output (connect directly to top-level port)
     .I(da_d14) // Buffer input
     );
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst15 (
     .O(da_d15_p), // Diff_p output (connect directly to top-level port)
     .OB(da_d15_n), // Diff_n output (connect directly to top-level port)
     .I(da_d15) // Buffer input
     );	 
	  
   OBUFDS #(
     .IOSTANDARD("DEFAULT") // Specify the output I/O standard
     ) OBUFDS_inst16 (
     .O(da_dci_p), // Diff_p output (connect directly to top-level port)
     .OB(da_dci_n), // Diff_n output (connect directly to top-level port)
     .I(dci) // Buffer input
     );	  
 
  	 
	blk_sin_9537 u_blk_sin_9537(
    .clka (clk_dco_90),
    .addra(sin_addr_a),
    .douta(sine)
	 );
	
  	blk_cos_9537 u_blk_cos_9537(
    .clka (clk_dco_90),
    .addra(cos_addr_b),
    .douta(cose)
	 );	
	 
endmodule
