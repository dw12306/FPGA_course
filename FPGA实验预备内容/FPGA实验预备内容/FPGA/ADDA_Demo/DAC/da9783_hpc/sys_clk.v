`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    22:10:56 12/10/2012 
// Design Name: 
// Module Name:    sys_clk 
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
module sys_clk(
    input	  dco_p,
	 input	  dco_n,
	 input	  rst_n,
	 output    clk_200m,
	 output    clk_200m_90	
    );




 pll_200m_200m  u_clk(
  .CLK_IN1_P (dco_p),
  .CLK_IN1_N (dco_n),
  .CLK_OUT1  (clk_200m),
  .CLK_OUT2  (clk_200m_90),
  .RESET     (rst_n),
  .LOCKED    ()
 );
endmodule
