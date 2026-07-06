`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date:    19:59:50 11/18/2012 
// Design Name: 
// Module Name:    IIC_MAIN 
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
module IIC_MAIN(sys_clk_p,sys_clk_n,scl,sda,rstn,debug,debug1,debug2,usb_reset,slwr,slrd,slcs,sloe,pktend,usb_addr,usb_dq,flaga,flagb,pclk,iic_start,iic_fin,clk_40m,data_blk
    );
	 
  input  sys_clk_p;
  input  sys_clk_n;
  output scl;
  inout  sda; 
  output rstn;  
  input        usb_reset /* synthesis syn_keep = 1 */;
  output       slwr;
  output       slrd;
  output       slcs;
  output       sloe;
  output       pktend;
  output [1:0] usb_addr;
  inout  [31:0]usb_dq  /* synthesis syn_keep = 1 */;
  input        flaga   /* synthesis syn_keep = 1 */;
  input        flagb   /* synthesis syn_keep = 1 */;
  output       pclk;
  output       clk_40m; 
  output      iic_start;
  output      iic_fin;
  output [7:0]data_blk;
  
  output      debug;
  output      debug1;
  output      debug2;
  
  wire    clk_fan;
  wire    clk_40m;
  wire      iic_start;
  reg  [4:0]  count=5'd0;
  reg         rstn =1'b1; 
  wire               clk;
  wire  [2:0]	adr/* synthesis syn_keep = 1 */;
  wire  [7:0]	dat_i/* synthesis syn_keep = 1 */;
  wire  [7:0]	dat_o/* synthesis syn_keep = 1 */;
  wire               cyc;
  wire               stb; 
  wire       	     	we;
  wire		         ack;
  wire               inta;
  wire scl/* synthesis syn_keep = 1 */;
  wire scl_o/* synthesis syn_keep = 1 */; 
  wire scl_oen/* synthesis syn_keep = 1 */;
  wire sda/* synthesis syn_keep = 1 */; 
  wire sda_o/* synthesis syn_keep = 1 */; 
  wire sda_oen/* synthesis syn_keep = 1 */;
  wire sda_i/* synthesis syn_keep = 1 */;
  wire scl_i/* synthesis syn_keep = 1 */;
  reg scl_i_reg/* synthesis syn_keep = 1 */;
  reg sda_i_reg/* synthesis syn_keep = 1 */;
  wire debug1;
  wire debug2;
  wire debug3;
  wire        usb_reset /* synthesis syn_keep = 1 */;
  wire       slwr;
  wire       slrd;
  wire       slcs;
  wire       sloe;
  wire       pktend;
  wire [1:0] usb_addr;
  wire  [31:0]usb_dq  /* synthesis syn_keep = 1 */;
  wire        flaga   /* synthesis syn_keep = 1 */;
  wire        flagb   /* synthesis syn_keep = 1 */;
  wire       pclk;

  wire   [5:0] iic_main_state;
  wire   [7:0]byte_count;
  wire         iic_fin;
  wire   [7:0] fifo2_data;
  wire   [6:0] sla_adr;
  wire  [7:0]  fifo1_data;
  wire         fifo1_rd_plus;
  wire         fifo2_we_plus;
  wire   [3:0] inst_wr_rd;
    wire [7:0]  data_blk;
  wire  		   blk_wr_en1;
 
 assign scl_i = scl;
 assign scl   = scl_oen ? 1'bz : scl_o; // create tri-state buffer for i2c_master scl line
 assign sda_i = sda;
 assign sda   = sda_oen ? 1'bz : sda_o; // create tri-state buffer for i2c_master sda line
 
 assign debug =scl_i_reg|sda_i_reg|debug1|debug2|debug3;
 
 always @(posedge clk) begin 
  scl_i_reg<=scl_i;
  sda_i_reg<=sda_i;
  end

 always @ (posedge clk) begin
   if (count==5'd30) 
     count<=5'd30;
	else
     count<=count+1'b1;
  end
  always @(posedge clk) begin
   if(count<=5'd5)
     rstn<=1'b1;
   else if ((count>5'd5)&&(count<5'd25))
     rstn<=1'b0;
   else
     rstn<=1'b1;
   end	 

	// hookup wishbone_i2c_master core
	i2c_master_top i2c_top (
		// wishbone interface
		.wb_clk_i(clk), 
		.wb_rst_i(1'b0), 
		.arst_i(rstn), 
		.wb_adr_i(adr), 
		.wb_dat_i(dat_o), 
		.wb_dat_o(dat_i), 
		.wb_we_i(we), 
		.wb_stb_i(stb), 
		.wb_cyc_i(cyc), 
		.wb_ack_o(ack), 
		.wb_inta_o(inta),
		// i2c signals
		.scl_pad_i(scl), 
		.scl_pad_o(scl_o), 
		.scl_padoen_o(scl_oen), 
		.sda_pad_i(sda), 
		.sda_pad_o(sda_o), 
		.sda_padoen_o(sda_oen),
		.debug2   (debug2),
		.debug1   (debug1)
	);

   wb_inter1 u_wb_inter (
		.clk(clk),
		.rst(rstn),
		.adr(adr),
		.din(dat_i),
		.dout(dat_o),
		.cyc(cyc),
		.stb(stb),
		.we(we),
		.sel(),
		.byte_count(byte_count),
      .inst_wr_rd(inst_wr_rd),
      .iic_start(iic_start),
      .fifo1_data(fifo1_data),
      .iic_fin(iic_fin),
      .fifo2_data(fifo2_data),
      .fifo1_rd_plus(fifo1_rd_plus),
      .fifo2_we_plus(fifo2_we_plus),
		.main_state(iic_main_state),
		.sla_adr(sla_adr),
		.data_blk(data_blk),
		.wr_en (blk_wr_en1)
	);

   usb_wr_rd u_usb_wr_rd(                 
      .clk(clk),
      .rst_n(rstn), 
      .flaga(flaga),
      .flagb(flagb),
      .slcs(slcs), 
      .sloe(sloe),
      .slrd(slrd),
      .slwr(slwr),
      .pktend(pktend),
      .usb_addr(usb_addr),
      .usb_dq(usb_dq),
      .pclk(pclk),                    //usbµÄÊ±ÖÓÐÅºÅ
      .iic_main_state(iic_main_state),
		.byte_count(byte_count),
      .inst_wr_rd(inst_wr_rd),
      .iic_start(iic_start),
      .fifo1_data(fifo1_data),
      .iic_fin(iic_fin),
      .fifo2_data(fifo2_data),
      .fifo1_rd_plus(fifo1_rd_plus),
      .fifo2_we_plus(fifo2_we_plus),
      .sla_adr(sla_adr),
      .debug  (debug3),
		.blk_wr_en1 (blk_wr_en1),
      .clk_fan (clk_fan)		
		);
 
	sys_100m_40m  u_sys_100m_40m
 (
  .sys_clk_p  (sys_clk_p),
  .sys_clk_n  (sys_clk_n),
  .clk_100m   (clk),
  .clk_100m_fan (clk_fan),
  .clk_40m    (clk_40m),  
  .rst_n      (1'b0)
  );
endmodule
