`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    11:14:18 10/25/2012 
// Design Name: 
// Module Name:    sys_200m_100m 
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
module sys_100m_40m(
  input         sys_clk_p,
  input         sys_clk_n,
  output        clk_100m,
  output        clk_100m_fan,   
  output        clk_40m,  
  input         rst_n
    );
  wire         sys_clk_p;
  wire         sys_clk_n;
  wire         clk_100m;
  wire         clk_100m_fan; 
  wire         clk_40m;
  wire         rst_n;
	 
	 
pll_200m_100m_40m  pll_inst(
  .CLK_IN1_P  (sys_clk_p),
  .CLK_IN1_N  (sys_clk_n),
  .CLK_OUT1   (clk_100m),
  .CLK_OUT2   (clk_100m_fan),  
  .CLK_OUT3   (clk_40m),
  .RESET      (rst_n),
  .LOCKED     ()
 );

endmodule
