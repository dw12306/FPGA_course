`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    14:28:32 12/10/2012 
// Design Name: 
// Module Name:    dad9783_top 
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
module dad9783_top(sys_clk_p,sys_clk_n,clk_40m,dco_p,dco_n,da_d0_p,da_d0_n,da_d1_p,da_d1_n,da_d2_p,da_d2_n,da_d3_p,da_d3_n,da_d4_p,da_d4_n,da_d5_p,da_d5_n,da_d6_p,da_data,signal_a,signal_b,
             da_d6_n,da_d7_p,da_d7_n,da_d8_p,da_d8_n,da_d9_p,da_d9_n,da_d10_p,da_d10_n,da_d11_p,da_d11_n,da_d12_p,da_d12_n,da_d13_p,da_d13_n,da_d14_p,da_d14_n,da_d15_p,da_d15_n,da_dci_p,da_dci_n,led
    );
input sys_clk_p;
input sys_clk_n;

output clk_40m;
input  dco_p;
input  dco_n;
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


output    [16:0]   da_data;
output    [16:0]   signal_a; 
output    [16:0]   signal_b; 
output             led;  


wire clk_40m;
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


wire clk_dco;
wire clk_dco_90;

wire    [16:0]   da_data;
wire    [16:0]   signal_a; 
wire    [16:0]   signal_b; 



reg [5:0] count=6'd0;
reg       sys_rst;
reg [29:0]led_count=30'd0;
reg       led=1'b0;


  always @( posedge clk_40m) begin
   if (led_count==30'd40000000) begin
     led_count<=30'd0;
     led<=~led;
	  end
   else  begin
     led_count<=led_count+1;
     end
     end 

 always @ (posedge clk_dco) begin
    if (count==6'd50)
      count<=6'd50;
	else
     count<=count+1'b1;
    end
  always @(posedge clk_dco) begin
    if(count<=6'd10)
     sys_rst<=1'b1;
    else if ((count>6'd10)&&(count<6'd20))
     sys_rst<=1'b0;
    else
     sys_rst<=1'b1;
  end

  data1 u_data1(
   .clk_dco    (clk_dco),
   .clk_dco_90 (clk_dco_90),
   .rst_n      (sys_rst),
	.da_d0_p    (da_d0_p),
   .da_d0_n    (da_d0_n),
   .da_d1_p    (da_d1_p),
   .da_d1_n    (da_d1_n),
   .da_d2_p    (da_d2_p),
   .da_d2_n    (da_d2_n),
   .da_d3_p    (da_d3_p),
   .da_d3_n    (da_d3_n),
   .da_d4_p    (da_d4_p),
   .da_d4_n    (da_d4_n),
   .da_d5_p    (da_d5_p),
   .da_d5_n    (da_d5_n),
   .da_d6_p    (da_d6_p),
   .da_d6_n    (da_d6_n),
   .da_d7_p    (da_d7_p),
   .da_d7_n    (da_d7_n),
   .da_d8_p    (da_d8_p),
   .da_d8_n    (da_d8_n),
   .da_d9_p    (da_d9_p),
   .da_d9_n    (da_d9_n),
   .da_d10_p   (da_d10_p),
   .da_d10_n   (da_d10_n),
   .da_d11_p   (da_d11_p),
   .da_d11_n   (da_d11_n),
   .da_d12_p   (da_d12_p),
   .da_d12_n   (da_d12_n),
   .da_d13_p   (da_d13_p),
   .da_d13_n   (da_d13_n),
   .da_d14_p   (da_d14_p),
   .da_d14_n   (da_d14_n),
   .da_d15_p   (da_d15_p),
   .da_d15_n   (da_d15_n),
   .da_dci_p   (da_dci_p),
   .da_dci_n   (da_dci_n)
 ); 
 
 
//   .da_data    (da_data),
//   .signal_a   (signal_a),
//	.signal_b   (signal_b),
	
  sys_clk u_sys_clk(
    .dco_p       (dco_p),
	 .dco_n       (dco_n),
	 .rst_n       (1'b0),
	 .clk_200m    (clk_dco),
	 .clk_200m_90 (clk_dco_90)
    );
	 
  pll_200m_40m u_pll_200m_40m (
  .CLK_IN1_P (sys_clk_p),
  .CLK_IN1_N (sys_clk_n),
  .CLK_OUT1  (clk_40m),
  .RESET     (1'b0),
  .LOCKED    ()
 ); 
	 
	 
endmodule
