`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    15:10:57 12/09/2012 
// Design Name: 
// Module Name:    ad4249 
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
 module ad4249(sys_clk_p,sys_clk_n,clk_40m,dco_p,dco_n,da0_p,da0_n,da2_p,da2_n,da4_p,da4_n,da6_p,da6_n,da8_p,da8_n,da10_p,da10_n,da12_p,da12_n,
      db0_p,db0_n,db2_p,db2_n,db4_p,db4_n,db6_p,db6_n,db8_p,db8_n,db10_p,db10_n,db12_p,db12_n,da_data1_a, da_data1_b,led,pgok   
	 );
  input sys_clk_p;
  input sys_clk_n;
  output clk_40m; 
  input         dco_p;          //ad的数据时钟差分输入
  input         dco_n;
  input         da0_p;           //ad的输入数据信号       
  input         da0_n;
  input         da2_p;               
  input         da2_n;
  input         da4_p;                 
  input         da4_n;
  input         da6_p;                
  input         da6_n;
  input         da8_p;             
  input         da8_n;
  input         da10_p;                 
  input         da10_n;
  input         da12_p;                 
  input         da12_n;  
  input         db0_p;           //ad的输入数据信号       
  input         db0_n;
  input         db2_p;               
  input         db2_n;
  input         db4_p;                 
  input         db4_n;
  input         db6_p;                
  input         db6_n;
  input         db8_p;             
  input         db8_n;
  input         db10_p;                 
  input         db10_n;
  input         db12_p;                 
  input         db12_n; 
  output  [13:0]   da_data1_a;        //
  output  [13:0]   da_data1_b; 
  output   led;  
  output pgok;
  

  wire          clk_40m;
  wire          clkin1;          //dco_p 和dco_n 两个单端信号转为差分信号
  wire sys_clk_p;
  wire sys_clk_n;

  wire         dco_p;          //ad的数据时钟差分输入
  wire         dco_n;
  wire         da0_p;           //ad的输入数据信号       
  wire         da0_n;
  wire         da2_p;               
  wire         da2_n;
  wire         da4_p;                 
  wire         da4_n;
  wire         da6_p;                
  wire         da6_n;
  wire         da8_p;             
  wire         da8_n;
  wire         da10_p;                 
  wire         da10_n;
  wire         da12_p;                 
  wire         da12_n;  
  wire         db0_p;           //ad的输入数据信号       
  wire         db0_n;
  wire         db2_p;               
  wire         db2_n;
  wire         db4_p;                 
  wire         db4_n;
  wire         db6_p;                
  wire         db6_n;
  wire         db8_p;             
  wire         db8_n;
  wire         db10_p;                 
  wire         db10_n;
  wire         db12_p;                 
  wire         db12_n; 
  
  wire         da0;           //ad的输入数据信号       
  wire         da2;               
  wire         da4;                 
  wire         da6;                
  wire         da8;             
  wire         da10;                 
  wire         da12;                 
  wire         db0;           //ad的输入数据信号       
  wire         db2;               
  wire         db4;                 
  wire         db6;                
  wire         db8;             
  wire         db10;                 
  wire         db12;                 

  wire  [13:0]   da_data1_a;        //
  wire  [13:0]   da_data1_b;  
  wire  [13:0]   blk_out_a;        //
  wire  [13:0]   blk_out_b;    
  
  reg [29:0] led_count=30'd0;
  reg led=1'b0;
  reg [5:0] count=6'd0;
  reg sys_rst;
  reg pgok=1'b1;

always @ (posedge clk_40m)
 pgok<=1'b1;
  
 
  always @( posedge clk_40m) begin
   if (led_count==30'd40000000) begin
     led_count<=30'd0;
     led<=~led;
	  end
   else  begin
     led_count<=led_count+1;
     end
     end 

 always @ (posedge clkin1) begin
    if (count==6'd50)
      count<=6'd50;
	else
     count<=count+1'b1;
    end
  always @(posedge clkin1) begin
    if(count<=6'd10)
     sys_rst<=1'b1;
    else if ((count>6'd10)&&(count<6'd20))
     sys_rst<=1'b0;
    else
     sys_rst<=1'b1;
  end

 
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da0_IBUFDS_inst (
   .O(da0), // Buffer output
   .I(da0_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da0_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da2_IBUFDS_inst (
   .O(da2), // Buffer output
   .I(da2_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da2_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da4_IBUFDS_inst (
   .O(da4), // Buffer output
   .I(da4_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da4_n) // Diff_n buffer input (connect directly to top-level port)
 );
 
  IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da6_IBUFDS_inst (
   .O(da6), // Buffer output
   .I(da6_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da6_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da8_IBUFDS_inst (
   .O(da8), // Buffer output
   .I(da8_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da8_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da10_IBUFDS_inst (
   .O(da10), // Buffer output
   .I(da10_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da10_n) // Diff_n buffer input (connect directly to top-level port)
 );
 
  IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   da12_IBUFDS_inst (
   .O(da12), // Buffer output
   .I(da12_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(da12_n) // Diff_n buffer input (connect directly to top-level port)
 ); 
 
  IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db0_IBUFDS_inst (
   .O(db0), // Buffer output
   .I(db0_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db0_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db2_IBUFDS_inst (
   .O(db2), // Buffer output
   .I(db2_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db2_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db4_IBUFDS_inst (
   .O(db4), // Buffer output
   .I(db4_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db4_n) // Diff_n buffer input (connect directly to top-level port)
 );
 
  IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db6_IBUFDS_inst (
   .O(db6), // Buffer output
   .I(db6_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db6_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db8_IBUFDS_inst (
   .O(db8), // Buffer output
   .I(db8_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db8_n) // Diff_n buffer input (connect directly to top-level port)
 );
   
 IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db10_IBUFDS_inst (
   .O(db10), // Buffer output
   .I(db10_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db10_n) // Diff_n buffer input (connect directly to top-level port)
 );
 
  IBUFDS #(
       .CAPACITANCE("DONT_CARE"), // "LOW", "NORMAL", "DONT_CARE" (Virtex-4 only)
       .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
       .IBUF_DELAY_VALUE("0"), // Specify the amount of added input delay for
      // the buffer: "0"-"12" (Spartan-3E)
         // "0"-"16" (Spartan-3A)
       .IFD_DELAY_VALUE("AUTO"), // Specify the amount of added delay for input
          // register: "AUTO", "0"-"6" (Spartan-3E)
         // "AUTO", "0"-"8" (Spartan-3A)
       .IOSTANDARD("DEFAULT") // Specify the input I/O standard
     )   db12_IBUFDS_inst (
   .O(db12), // Buffer output
   .I(db12_p), // Diff_p buffer input (connect directly to top-level port)
   .IB(db12_n) // Diff_n buffer input (connect directly to top-level port)
 ); 
 
 
 //时钟信号由差分变成单端要用IBUFGDS
  IBUFGDS #(
     .DIFF_TERM("TRUE"), // Differential Termination (Virtex-4/5, Spartan-3E/3A)
     .IOSTANDARD("DEFAULT") ,// Specifies the I/O standard for this buffer
     .IBUF_DELAY_VALUE("0") // Specify the amount of added input delay for
  ) IBUFGDS_inst (
     .O(clkin1), // Clock buffer output
     .I(dco_p), // Diff_p clock buffer input
     .IB(dco_n) // Diff_n clock buffer input
 );
   
//	BUFIO2 #(
//     .DIVIDE(2), // Set the DIVCLK divider divide-by value.
//     .DIVIDE_BYPASS("FALSE"), // DIVCLK output sourced from Divider (FALSyao要r from I input, bypassing Divider
//     .I_INVERT("FALSE"),
//     .USE_DOUBLER("TRUE")
//  )
//    BUFIO2_inst (
//    .DIVCLK(clk_p), // 1-bit Output divided clock
//    .IOCLK(iddr2_c0), // 1-bit Output clock
//    .SERDESSTROBE(), // 1-bit Output SERDES strobe (Clock Enable)
//    .I(clkin1) // 1-bit Clock input
// );
//
//  BUFIO2 #(
//    .DIVIDE(1), // Set the DIVCLK divider divide-by value.
//    .DIVIDE_BYPASS("TRUE"), // DIVCLK output sourced from Divider (FALSE) or from I input, bypassing Divider
//    .I_INVERT("TRUE"),
//    .USE_DOUBLER("FALSE")
//  )
//  u_BUFIO2_inst (
//   .DIVCLK(clk_n), // 1-bit Output divided clock
//   .IOCLK(iddr2_c1), // 1-bit Output clock
//   .SERDESSTROBE(), // 1-bit Output SERDES strobe (Clock Enable)
//   .I(clkin1) // 1-bit Clock input
// );
//  BUFG clkout0_buf
//   (.O   (clk_p_bufg),
//    .I   (clk_p));
//
//  BUFG clkout2_buf
//   (.O   (clk_n_bufg),
//    .I   (clk_n));  
	 
	ad_interface    a_ad_interface (
	  .clkin1        (clkin1),
     .rst_n         (sys_rst),	  
	  .data0         (da0),   
	  .data2         (da2), 	  
	  .data4         (da4), 	  
	  .data6         (da6), 
	  .data8         (da8), 
	  .data10        (da10), 
	  .data12        (da12),
	  .da_data1      (da_data1_a),
	  .doutb         (blk_out_a)
	);

	ad_interface    b_ad_interface (
	  .clkin1        (clkin1),
     .rst_n         (sys_rst),	  
	  .data0         (db0),   
	  .data2         (db2), 	  
	  .data4         (db4), 	  
	  .data6         (db6), 
	  .data8         (db8), 
	  .data10        (db10), 
	  .data12        (db12),
     .da_data1      (da_data1_b),
     .doutb         (blk_out_b)	  
	);
	
 pll_200m_40m u_pll_200m_40m (
  .CLK_IN1_P (sys_clk_p),
  .CLK_IN1_N (sys_clk_n),
  .CLK_OUT1  (clk_40m),
  .RESET     (1'b0),
  .LOCKED    ()
 ); 
	 
 endmodule

