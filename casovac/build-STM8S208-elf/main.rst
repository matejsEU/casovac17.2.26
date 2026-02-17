                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ISO C Compiler 
                                      3 ; Version 4.4.0 #14620 (Linux)
                                      4 ;--------------------------------------------------------
                                      5 	.module main
                                      6 	.optsdcc -mstm8
                                      7 	
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _main
                                     12 	.globl _milis
                                     13 	.globl _init_milis
                                     14 	.globl _TIM3_Cmd
                                     15 	.globl _TIM3_TimeBaseInit
                                     16 	.globl _GPIO_WriteReverse
                                     17 	.globl _GPIO_Init
                                     18 	.globl _CLK_HSIPrescalerConfig
                                     19 	.globl _init
                                     20 ;--------------------------------------------------------
                                     21 ; ram data
                                     22 ;--------------------------------------------------------
                                     23 	.area DATA
                                     24 ;--------------------------------------------------------
                                     25 ; ram data
                                     26 ;--------------------------------------------------------
                                     27 	.area INITIALIZED
                                     28 ;--------------------------------------------------------
                                     29 ; Stack segment in internal ram
                                     30 ;--------------------------------------------------------
                                     31 	.area SSEG
      008520                         32 __start__stack:
      008520                         33 	.ds	1
                                     34 
                                     35 ;--------------------------------------------------------
                                     36 ; absolute external ram data
                                     37 ;--------------------------------------------------------
                                     38 	.area DABS (ABS)
                                     39 
                                     40 ; default segment ordering for linker
                                     41 	.area HOME
                                     42 	.area GSINIT
                                     43 	.area GSFINAL
                                     44 	.area CONST
                                     45 	.area INITIALIZER
                                     46 	.area CODE
                                     47 
                                     48 ;--------------------------------------------------------
                                     49 ; interrupt vector
                                     50 ;--------------------------------------------------------
                                     51 	.area HOME
      008000                         52 __interrupt_vect:
      008000 82 00 80 6F             53 	int s_GSINIT ; reset
      008004 82 00 82 0A             54 	int _TRAP_IRQHandler ; trap
      008008 82 00 82 0B             55 	int _TLI_IRQHandler ; int0
      00800C 82 00 82 0C             56 	int _AWU_IRQHandler ; int1
      008010 82 00 82 0D             57 	int _CLK_IRQHandler ; int2
      008014 82 00 82 0E             58 	int _EXTI_PORTA_IRQHandler ; int3
      008018 82 00 82 0F             59 	int _EXTI_PORTB_IRQHandler ; int4
      00801C 82 00 82 10             60 	int _EXTI_PORTC_IRQHandler ; int5
      008020 82 00 82 11             61 	int _EXTI_PORTD_IRQHandler ; int6
      008024 82 00 82 12             62 	int _EXTI_PORTE_IRQHandler ; int7
      008028 82 00 82 13             63 	int _CAN_RX_IRQHandler ; int8
      00802C 82 00 82 14             64 	int _CAN_TX_IRQHandler ; int9
      008030 82 00 82 15             65 	int _SPI_IRQHandler ; int10
      008034 82 00 82 16             66 	int _TIM1_UPD_OVF_TRG_BRK_IRQHandler ; int11
      008038 82 00 82 17             67 	int _TIM1_CAP_COM_IRQHandler ; int12
      00803C 82 00 82 18             68 	int _TIM2_UPD_OVF_BRK_IRQHandler ; int13
      008040 82 00 82 19             69 	int _TIM2_CAP_COM_IRQHandler ; int14
      008044 82 00 82 1A             70 	int _TIM3_UPD_OVF_BRK_IRQHandler ; int15
      008048 82 00 82 1B             71 	int _TIM3_CAP_COM_IRQHandler ; int16
      00804C 82 00 82 1C             72 	int _UART1_TX_IRQHandler ; int17
      008050 82 00 82 1D             73 	int _UART1_RX_IRQHandler ; int18
      008054 82 00 82 1E             74 	int _I2C_IRQHandler ; int19
      008058 82 00 82 1F             75 	int _UART3_TX_IRQHandler ; int20
      00805C 82 00 82 20             76 	int _UART3_RX_IRQHandler ; int21
      008060 82 00 82 21             77 	int _ADC2_IRQHandler ; int22
      008064 82 00 82 22             78 	int _TIM4_UPD_OVF_IRQHandler ; int23
      008068 82 00 82 3C             79 	int _EEPROM_EEC_IRQHandler ; int24
                                     80 ;--------------------------------------------------------
                                     81 ; global & static initialisations
                                     82 ;--------------------------------------------------------
                                     83 	.area HOME
                                     84 	.area GSINIT
                                     85 	.area GSFINAL
                                     86 	.area GSINIT
      00806F CD 83 4B         [ 4]   87 	call	___sdcc_external_startup
      008072 4D               [ 1]   88 	tnz	a
      008073 27 03            [ 1]   89 	jreq	__sdcc_init_data
      008075 CC 80 6C         [ 2]   90 	jp	__sdcc_program_startup
      008078                         91 __sdcc_init_data:
                                     92 ; stm8_genXINIT() start
      008078 AE 00 00         [ 2]   93 	ldw x, #l_DATA
      00807B 27 07            [ 1]   94 	jreq	00002$
      00807D                         95 00001$:
      00807D 72 4F 00 00      [ 1]   96 	clr (s_DATA - 1, x)
      008081 5A               [ 2]   97 	decw x
      008082 26 F9            [ 1]   98 	jrne	00001$
      008084                         99 00002$:
      008084 AE 00 04         [ 2]  100 	ldw	x, #l_INITIALIZER
      008087 27 09            [ 1]  101 	jreq	00004$
      008089                        102 00003$:
      008089 D6 80 94         [ 1]  103 	ld	a, (s_INITIALIZER - 1, x)
      00808C D7 00 00         [ 1]  104 	ld	(s_INITIALIZED - 1, x), a
      00808F 5A               [ 2]  105 	decw	x
      008090 26 F7            [ 1]  106 	jrne	00003$
      008092                        107 00004$:
                                    108 ; stm8_genXINIT() end
                                    109 	.area GSFINAL
      008092 CC 80 6C         [ 2]  110 	jp	__sdcc_program_startup
                                    111 ;--------------------------------------------------------
                                    112 ; Home
                                    113 ;--------------------------------------------------------
                                    114 	.area HOME
                                    115 	.area HOME
      00806C                        116 __sdcc_program_startup:
      00806C CC 81 80         [ 2]  117 	jp	_main
                                    118 ;	return from main will return to caller
                                    119 ;--------------------------------------------------------
                                    120 ; code
                                    121 ;--------------------------------------------------------
                                    122 	.area CODE
                           000000   123 	Smain$init$0 ==.
                                    124 ;	./src/main.c: 11: void init(void)
                                    125 ; genLabel
                                    126 ;	-----------------------------------------
                                    127 ;	 function init
                                    128 ;	-----------------------------------------
                                    129 ;	Register assignment is optimal.
                                    130 ;	Stack space usage: 0 bytes.
      008160                        131 _init:
                           000000   132 	Smain$init$1 ==.
                           000000   133 	Smain$init$2 ==.
                                    134 ;	./src/main.c: 13: CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1); // taktovani MCU na 16MHz
                                    135 ; genSend
      008160 4F               [ 1]  136 	clr	a
                                    137 ; genCall
      008161 CD 83 85         [ 4]  138 	call	_CLK_HSIPrescalerConfig
                           000004   139 	Smain$init$3 ==.
                                    140 ;	./src/main.c: 14: init_milis();
                                    141 ; genCall
      008164 CD 81 E9         [ 4]  142 	call	_init_milis
                           000007   143 	Smain$init$4 ==.
                                    144 ;	./src/main.c: 16: GPIO_Init(DB_LED6_PORT, DB_LED6_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
                                    145 ; genIPush
      008167 4B C0            [ 1]  146 	push	#0xc0
                           000009   147 	Smain$init$5 ==.
                                    148 ; genSend
      008169 A6 20            [ 1]  149 	ld	a, #0x20
                                    150 ; genSend
      00816B AE 50 1E         [ 2]  151 	ldw	x, #0x501e
                                    152 ; genCall
      00816E CD 82 3D         [ 4]  153 	call	_GPIO_Init
                           000011   154 	Smain$init$6 ==.
                           000011   155 	Smain$init$7 ==.
                                    156 ;	./src/main.c: 18: TIM3_TimeBaseInit(TIM3_PRESCALER_128, 37500 - 1);
                                    157 ; genSend
      008171 AE 92 7B         [ 2]  158 	ldw	x, #0x927b
                                    159 ; genSend
      008174 A6 07            [ 1]  160 	ld	a, #0x07
                                    161 ; genCall
      008176 CD 84 87         [ 4]  162 	call	_TIM3_TimeBaseInit
                           000019   163 	Smain$init$8 ==.
                                    164 ;	./src/main.c: 19: TIM3_Cmd(ENABLE); // povolí, tedy spustí TIM3
                                    165 ; genSend
      008179 A6 01            [ 1]  166 	ld	a, #0x01
                                    167 ; genCall
      00817B CD 83 4D         [ 4]  168 	call	_TIM3_Cmd
                           00001E   169 	Smain$init$9 ==.
                                    170 ;	./src/main.c: 22: enableInterrupts(); // globálně povolí přerušovací systém
                                    171 ;	genInline
      00817E 9A               [ 1]  172 	rim
                                    173 ; genLabel
      00817F                        174 00101$:
                           00001F   175 	Smain$init$10 ==.
                                    176 ;	./src/main.c: 23: }
                                    177 ; genEndFunction
                           00001F   178 	Smain$init$11 ==.
                           00001F   179 	XG$init$0$0 ==.
      00817F 81               [ 4]  180 	ret
                           000020   181 	Smain$init$12 ==.
                           000020   182 	Smain$main$13 ==.
                                    183 ;	./src/main.c: 25: int main(void)
                                    184 ; genLabel
                                    185 ;	-----------------------------------------
                                    186 ;	 function main
                                    187 ;	-----------------------------------------
                                    188 ;	Register assignment might be sub-optimal.
                                    189 ;	Stack space usage: 12 bytes.
      008180                        190 _main:
                           000020   191 	Smain$main$14 ==.
      008180 52 0C            [ 2]  192 	sub	sp, #12
                           000022   193 	Smain$main$15 ==.
                           000022   194 	Smain$main$16 ==.
                                    195 ;	./src/main.c: 27: uint32_t time = 0;
                                    196 ; genAssign
      008182 5F               [ 1]  197 	clrw	x
      008183 1F 03            [ 2]  198 	ldw	(0x03, sp), x
      008185 1F 01            [ 2]  199 	ldw	(0x01, sp), x
                           000027   200 	Smain$main$17 ==.
                                    201 ;	./src/main.c: 29: init();
                                    202 ; genCall
      008187 CD 81 60         [ 4]  203 	call	_init
                           00002A   204 	Smain$main$18 ==.
                                    205 ;	./src/main.c: 31: while (1) {
                                    206 ; genLabel
      00818A                        207 00104$:
                           00002A   208 	Smain$main$19 ==.
                           00002A   209 	Smain$main$20 ==.
                                    210 ;	./src/main.c: 32: if (milis() - time > 300) {
                                    211 ; genCall
      00818A CD 81 C9         [ 4]  212 	call	_milis
      00818D 1F 07            [ 2]  213 	ldw	(0x07, sp), x
      00818F 17 05            [ 2]  214 	ldw	(0x05, sp), y
                                    215 ; genMinus
      008191 1E 07            [ 2]  216 	ldw	x, (0x07, sp)
      008193 72 F0 03         [ 2]  217 	subw	x, (0x03, sp)
      008196 1F 0B            [ 2]  218 	ldw	(0x0b, sp), x
      008198 7B 06            [ 1]  219 	ld	a, (0x06, sp)
      00819A 12 02            [ 1]  220 	sbc	a, (0x02, sp)
      00819C 6B 0A            [ 1]  221 	ld	(0x0a, sp), a
      00819E 7B 05            [ 1]  222 	ld	a, (0x05, sp)
      0081A0 12 01            [ 1]  223 	sbc	a, (0x01, sp)
      0081A2 6B 09            [ 1]  224 	ld	(0x09, sp), a
                                    225 ; genCmp
                                    226 ; genCmpTnz
      0081A4 AE 01 2C         [ 2]  227 	ldw	x, #0x012c
      0081A7 13 0B            [ 2]  228 	cpw	x, (0x0b, sp)
      0081A9 4F               [ 1]  229 	clr	a
      0081AA 12 0A            [ 1]  230 	sbc	a, (0x0a, sp)
      0081AC 4F               [ 1]  231 	clr	a
      0081AD 12 09            [ 1]  232 	sbc	a, (0x09, sp)
      0081AF 25 03            [ 1]  233 	jrc	00122$
      0081B1 CC 81 8A         [ 2]  234 	jp	00104$
      0081B4                        235 00122$:
                                    236 ; skipping generated iCode
                           000054   237 	Smain$main$21 ==.
                           000054   238 	Smain$main$22 ==.
                                    239 ;	./src/main.c: 33: time = milis();
                                    240 ; genCall
      0081B4 CD 81 C9         [ 4]  241 	call	_milis
      0081B7 1F 03            [ 2]  242 	ldw	(0x03, sp), x
      0081B9 17 01            [ 2]  243 	ldw	(0x01, sp), y
                           00005B   244 	Smain$main$23 ==.
                                    245 ;	./src/main.c: 34: REVERSE(DB_LED6);}
                                    246 ; genSend
      0081BB A6 20            [ 1]  247 	ld	a, #0x20
                                    248 ; genSend
      0081BD AE 50 1E         [ 2]  249 	ldw	x, #0x501e
                                    250 ; genCall
      0081C0 CD 82 E9         [ 4]  251 	call	_GPIO_WriteReverse
                           000063   252 	Smain$main$24 ==.
                                    253 ; genGoto
      0081C3 CC 81 8A         [ 2]  254 	jp	00104$
                                    255 ; genLabel
      0081C6                        256 00106$:
                           000066   257 	Smain$main$25 ==.
                                    258 ;	./src/main.c: 36: }
                                    259 ; genEndFunction
      0081C6 5B 0C            [ 2]  260 	addw	sp, #12
                           000068   261 	Smain$main$26 ==.
                           000068   262 	Smain$main$27 ==.
                           000068   263 	XG$main$0$0 ==.
      0081C8 81               [ 4]  264 	ret
                           000069   265 	Smain$main$28 ==.
                                    266 	.area CODE
                                    267 	.area CONST
                                    268 	.area INITIALIZER
                                    269 	.area CABS (ABS)
                                    270 
                                    271 	.area .debug_line (NOLOAD)
      000214 00 00 01 A2            272 	.dw	0,Ldebug_line_end-Ldebug_line_start
      000218                        273 Ldebug_line_start:
      000218 00 02                  274 	.dw	2
      00021A 00 00 00 F0            275 	.dw	0,Ldebug_line_stmt-6-Ldebug_line_start
      00021E 01                     276 	.db	1
      00021F 01                     277 	.db	1
      000220 FB                     278 	.db	-5
      000221 0F                     279 	.db	15
      000222 0A                     280 	.db	10
      000223 00                     281 	.db	0
      000224 01                     282 	.db	1
      000225 01                     283 	.db	1
      000226 01                     284 	.db	1
      000227 01                     285 	.db	1
      000228 00                     286 	.db	0
      000229 00                     287 	.db	0
      00022A 00                     288 	.db	0
      00022B 01                     289 	.db	1
      00022C 2F 75 73 72 2F 6C 6F   290 	.ascii "/usr/local/stow/sdcc-4.4.0/bin/../share/sdcc/include/stm8"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 62
             69 6E 2F 2E 2E 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65 2F 73 74 6D
             38
      000265 00                     291 	.db	0
      000266 2F 75 73 72 2F 6C 6F   292 	.ascii "/usr/local/stow/sdcc-4.4.0/share/sdcc/include/stm8"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65 2F 73 74 6D
             38
      000298 00                     293 	.db	0
      000299 2F 75 73 72 2F 6C 6F   294 	.ascii "/usr/local/stow/sdcc-4.4.0/bin/../share/sdcc/include"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 62
             69 6E 2F 2E 2E 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65
      0002CD 00                     295 	.db	0
      0002CE 2F 75 73 72 2F 6C 6F   296 	.ascii "/usr/local/stow/sdcc-4.4.0/share/sdcc/include"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65
      0002FB 00                     297 	.db	0
      0002FC 00                     298 	.db	0
      0002FD 2E 2F 73 72 63 2F 6D   299 	.ascii "./src/main.c"
             61 69 6E 2E 63
      000309 00                     300 	.db	0
      00030A 00                     301 	.uleb128	0
      00030B 00                     302 	.uleb128	0
      00030C 00                     303 	.uleb128	0
      00030D 00                     304 	.db	0
      00030E                        305 Ldebug_line_stmt:
      00030E 00                     306 	.db	0
      00030F 05                     307 	.uleb128	5
      000310 02                     308 	.db	2
      000311 00 00 81 60            309 	.dw	0,(Smain$init$0)
      000315 03                     310 	.db	3
      000316 0A                     311 	.sleb128	10
      000317 01                     312 	.db	1
      000318 00                     313 	.db	0
      000319 05                     314 	.uleb128	5
      00031A 02                     315 	.db	2
      00031B 00 00 81 60            316 	.dw	0,(Smain$init$2)
      00031F 03                     317 	.db	3
      000320 02                     318 	.sleb128	2
      000321 01                     319 	.db	1
      000322 00                     320 	.db	0
      000323 05                     321 	.uleb128	5
      000324 02                     322 	.db	2
      000325 00 00 81 64            323 	.dw	0,(Smain$init$3)
      000329 03                     324 	.db	3
      00032A 01                     325 	.sleb128	1
      00032B 01                     326 	.db	1
      00032C 00                     327 	.db	0
      00032D 05                     328 	.uleb128	5
      00032E 02                     329 	.db	2
      00032F 00 00 81 67            330 	.dw	0,(Smain$init$4)
      000333 03                     331 	.db	3
      000334 02                     332 	.sleb128	2
      000335 01                     333 	.db	1
      000336 00                     334 	.db	0
      000337 05                     335 	.uleb128	5
      000338 02                     336 	.db	2
      000339 00 00 81 71            337 	.dw	0,(Smain$init$7)
      00033D 03                     338 	.db	3
      00033E 02                     339 	.sleb128	2
      00033F 01                     340 	.db	1
      000340 00                     341 	.db	0
      000341 05                     342 	.uleb128	5
      000342 02                     343 	.db	2
      000343 00 00 81 79            344 	.dw	0,(Smain$init$8)
      000347 03                     345 	.db	3
      000348 01                     346 	.sleb128	1
      000349 01                     347 	.db	1
      00034A 00                     348 	.db	0
      00034B 05                     349 	.uleb128	5
      00034C 02                     350 	.db	2
      00034D 00 00 81 7E            351 	.dw	0,(Smain$init$9)
      000351 03                     352 	.db	3
      000352 03                     353 	.sleb128	3
      000353 01                     354 	.db	1
      000354 00                     355 	.db	0
      000355 05                     356 	.uleb128	5
      000356 02                     357 	.db	2
      000357 00 00 81 7F            358 	.dw	0,(Smain$init$10)
      00035B 03                     359 	.db	3
      00035C 01                     360 	.sleb128	1
      00035D 01                     361 	.db	1
      00035E 09                     362 	.db	9
      00035F 00 01                  363 	.dw	1+Smain$init$11-Smain$init$10
      000361 00                     364 	.db	0
      000362 01                     365 	.uleb128	1
      000363 01                     366 	.db	1
      000364 00                     367 	.db	0
      000365 05                     368 	.uleb128	5
      000366 02                     369 	.db	2
      000367 00 00 81 80            370 	.dw	0,(Smain$main$13)
      00036B 03                     371 	.db	3
      00036C 18                     372 	.sleb128	24
      00036D 01                     373 	.db	1
      00036E 00                     374 	.db	0
      00036F 05                     375 	.uleb128	5
      000370 02                     376 	.db	2
      000371 00 00 81 82            377 	.dw	0,(Smain$main$16)
      000375 03                     378 	.db	3
      000376 02                     379 	.sleb128	2
      000377 01                     380 	.db	1
      000378 00                     381 	.db	0
      000379 05                     382 	.uleb128	5
      00037A 02                     383 	.db	2
      00037B 00 00 81 87            384 	.dw	0,(Smain$main$17)
      00037F 03                     385 	.db	3
      000380 02                     386 	.sleb128	2
      000381 01                     387 	.db	1
      000382 00                     388 	.db	0
      000383 05                     389 	.uleb128	5
      000384 02                     390 	.db	2
      000385 00 00 81 8A            391 	.dw	0,(Smain$main$18)
      000389 03                     392 	.db	3
      00038A 02                     393 	.sleb128	2
      00038B 01                     394 	.db	1
      00038C 00                     395 	.db	0
      00038D 05                     396 	.uleb128	5
      00038E 02                     397 	.db	2
      00038F 00 00 81 8A            398 	.dw	0,(Smain$main$20)
      000393 03                     399 	.db	3
      000394 01                     400 	.sleb128	1
      000395 01                     401 	.db	1
      000396 00                     402 	.db	0
      000397 05                     403 	.uleb128	5
      000398 02                     404 	.db	2
      000399 00 00 81 B4            405 	.dw	0,(Smain$main$22)
      00039D 03                     406 	.db	3
      00039E 01                     407 	.sleb128	1
      00039F 01                     408 	.db	1
      0003A0 00                     409 	.db	0
      0003A1 05                     410 	.uleb128	5
      0003A2 02                     411 	.db	2
      0003A3 00 00 81 BB            412 	.dw	0,(Smain$main$23)
      0003A7 03                     413 	.db	3
      0003A8 01                     414 	.sleb128	1
      0003A9 01                     415 	.db	1
      0003AA 00                     416 	.db	0
      0003AB 05                     417 	.uleb128	5
      0003AC 02                     418 	.db	2
      0003AD 00 00 81 C6            419 	.dw	0,(Smain$main$25)
      0003B1 03                     420 	.db	3
      0003B2 02                     421 	.sleb128	2
      0003B3 01                     422 	.db	1
      0003B4 09                     423 	.db	9
      0003B5 00 03                  424 	.dw	1+Smain$main$27-Smain$main$25
      0003B7 00                     425 	.db	0
      0003B8 01                     426 	.uleb128	1
      0003B9 01                     427 	.db	1
      0003BA                        428 Ldebug_line_end:
                                    429 
                                    430 	.area .debug_loc (NOLOAD)
      0001DC                        431 Ldebug_loc_start:
      0001DC 00 00 81 C8            432 	.dw	0,(Smain$main$26)
      0001E0 00 00 81 C9            433 	.dw	0,(Smain$main$28)
      0001E4 00 02                  434 	.dw	2
      0001E6 78                     435 	.db	120
      0001E7 01                     436 	.sleb128	1
      0001E8 00 00 81 82            437 	.dw	0,(Smain$main$15)
      0001EC 00 00 81 C8            438 	.dw	0,(Smain$main$26)
      0001F0 00 02                  439 	.dw	2
      0001F2 78                     440 	.db	120
      0001F3 0D                     441 	.sleb128	13
      0001F4 00 00 81 80            442 	.dw	0,(Smain$main$14)
      0001F8 00 00 81 82            443 	.dw	0,(Smain$main$15)
      0001FC 00 02                  444 	.dw	2
      0001FE 78                     445 	.db	120
      0001FF 01                     446 	.sleb128	1
      000200 00 00 00 00            447 	.dw	0,0
      000204 00 00 00 00            448 	.dw	0,0
      000208 00 00 81 71            449 	.dw	0,(Smain$init$6)
      00020C 00 00 81 80            450 	.dw	0,(Smain$init$12)
      000210 00 02                  451 	.dw	2
      000212 78                     452 	.db	120
      000213 01                     453 	.sleb128	1
      000214 00 00 81 69            454 	.dw	0,(Smain$init$5)
      000218 00 00 81 71            455 	.dw	0,(Smain$init$6)
      00021C 00 02                  456 	.dw	2
      00021E 78                     457 	.db	120
      00021F 02                     458 	.sleb128	2
      000220 00 00 81 60            459 	.dw	0,(Smain$init$1)
      000224 00 00 81 69            460 	.dw	0,(Smain$init$5)
      000228 00 02                  461 	.dw	2
      00022A 78                     462 	.db	120
      00022B 01                     463 	.sleb128	1
      00022C 00 00 00 00            464 	.dw	0,0
      000230 00 00 00 00            465 	.dw	0,0
                                    466 
                                    467 	.area .debug_abbrev (NOLOAD)
      000077                        468 Ldebug_abbrev:
      000077 01                     469 	.uleb128	1
      000078 11                     470 	.uleb128	17
      000079 01                     471 	.db	1
      00007A 03                     472 	.uleb128	3
      00007B 08                     473 	.uleb128	8
      00007C 10                     474 	.uleb128	16
      00007D 06                     475 	.uleb128	6
      00007E 13                     476 	.uleb128	19
      00007F 0B                     477 	.uleb128	11
      000080 25                     478 	.uleb128	37
      000081 08                     479 	.uleb128	8
      000082 00                     480 	.uleb128	0
      000083 00                     481 	.uleb128	0
      000084 02                     482 	.uleb128	2
      000085 2E                     483 	.uleb128	46
      000086 00                     484 	.db	0
      000087 03                     485 	.uleb128	3
      000088 08                     486 	.uleb128	8
      000089 11                     487 	.uleb128	17
      00008A 01                     488 	.uleb128	1
      00008B 12                     489 	.uleb128	18
      00008C 01                     490 	.uleb128	1
      00008D 3F                     491 	.uleb128	63
      00008E 0C                     492 	.uleb128	12
      00008F 40                     493 	.uleb128	64
      000090 06                     494 	.uleb128	6
      000091 00                     495 	.uleb128	0
      000092 00                     496 	.uleb128	0
      000093 03                     497 	.uleb128	3
      000094 24                     498 	.uleb128	36
      000095 00                     499 	.db	0
      000096 03                     500 	.uleb128	3
      000097 08                     501 	.uleb128	8
      000098 0B                     502 	.uleb128	11
      000099 0B                     503 	.uleb128	11
      00009A 3E                     504 	.uleb128	62
      00009B 0B                     505 	.uleb128	11
      00009C 00                     506 	.uleb128	0
      00009D 00                     507 	.uleb128	0
      00009E 04                     508 	.uleb128	4
      00009F 2E                     509 	.uleb128	46
      0000A0 01                     510 	.db	1
      0000A1 01                     511 	.uleb128	1
      0000A2 13                     512 	.uleb128	19
      0000A3 03                     513 	.uleb128	3
      0000A4 08                     514 	.uleb128	8
      0000A5 11                     515 	.uleb128	17
      0000A6 01                     516 	.uleb128	1
      0000A7 12                     517 	.uleb128	18
      0000A8 01                     518 	.uleb128	1
      0000A9 3F                     519 	.uleb128	63
      0000AA 0C                     520 	.uleb128	12
      0000AB 40                     521 	.uleb128	64
      0000AC 06                     522 	.uleb128	6
      0000AD 49                     523 	.uleb128	73
      0000AE 13                     524 	.uleb128	19
      0000AF 00                     525 	.uleb128	0
      0000B0 00                     526 	.uleb128	0
      0000B1 05                     527 	.uleb128	5
      0000B2 0B                     528 	.uleb128	11
      0000B3 01                     529 	.db	1
      0000B4 01                     530 	.uleb128	1
      0000B5 13                     531 	.uleb128	19
      0000B6 11                     532 	.uleb128	17
      0000B7 01                     533 	.uleb128	1
      0000B8 00                     534 	.uleb128	0
      0000B9 00                     535 	.uleb128	0
      0000BA 06                     536 	.uleb128	6
      0000BB 0B                     537 	.uleb128	11
      0000BC 00                     538 	.db	0
      0000BD 11                     539 	.uleb128	17
      0000BE 01                     540 	.uleb128	1
      0000BF 12                     541 	.uleb128	18
      0000C0 01                     542 	.uleb128	1
      0000C1 00                     543 	.uleb128	0
      0000C2 00                     544 	.uleb128	0
      0000C3 07                     545 	.uleb128	7
      0000C4 34                     546 	.uleb128	52
      0000C5 00                     547 	.db	0
      0000C6 02                     548 	.uleb128	2
      0000C7 0A                     549 	.uleb128	10
      0000C8 03                     550 	.uleb128	3
      0000C9 08                     551 	.uleb128	8
      0000CA 49                     552 	.uleb128	73
      0000CB 13                     553 	.uleb128	19
      0000CC 00                     554 	.uleb128	0
      0000CD 00                     555 	.uleb128	0
      0000CE 00                     556 	.uleb128	0
                                    557 
                                    558 	.area .debug_info (NOLOAD)
      0003DC 00 00 00 9C            559 	.dw	0,Ldebug_info_end-Ldebug_info_start
      0003E0                        560 Ldebug_info_start:
      0003E0 00 02                  561 	.dw	2
      0003E2 00 00 00 77            562 	.dw	0,(Ldebug_abbrev)
      0003E6 04                     563 	.db	4
      0003E7 01                     564 	.uleb128	1
      0003E8 2E 2F 73 72 63 2F 6D   565 	.ascii "./src/main.c"
             61 69 6E 2E 63
      0003F4 00                     566 	.db	0
      0003F5 00 00 02 14            567 	.dw	0,(Ldebug_line_start+-4)
      0003F9 01                     568 	.db	1
      0003FA 53 44 43 43 20 76 65   569 	.ascii "SDCC version 4.4.0 #14620"
             72 73 69 6F 6E 20 34
             2E 34 2E 30 20 23 31
             34 36 32 30
      000413 00                     570 	.db	0
      000414 02                     571 	.uleb128	2
      000415 69 6E 69 74            572 	.ascii "init"
      000419 00                     573 	.db	0
      00041A 00 00 81 60            574 	.dw	0,(_init)
      00041E 00 00 81 80            575 	.dw	0,(XG$init$0$0+1)
      000422 01                     576 	.db	1
      000423 00 00 02 08            577 	.dw	0,(Ldebug_loc_start+44)
      000427 03                     578 	.uleb128	3
      000428 69 6E 74               579 	.ascii "int"
      00042B 00                     580 	.db	0
      00042C 02                     581 	.db	2
      00042D 05                     582 	.db	5
      00042E 04                     583 	.uleb128	4
      00042F 00 00 00 8E            584 	.dw	0,142
      000433 6D 61 69 6E            585 	.ascii "main"
      000437 00                     586 	.db	0
      000438 00 00 81 80            587 	.dw	0,(_main)
      00043C 00 00 81 C9            588 	.dw	0,(XG$main$0$0+1)
      000440 01                     589 	.db	1
      000441 00 00 01 DC            590 	.dw	0,(Ldebug_loc_start)
      000445 00 00 00 4B            591 	.dw	0,75
      000449 05                     592 	.uleb128	5
      00044A 00 00 00 80            593 	.dw	0,128
      00044E 00 00 81 8A            594 	.dw	0,(Smain$main$19)
      000452 06                     595 	.uleb128	6
      000453 00 00 81 B4            596 	.dw	0,(Smain$main$21)
      000457 00 00 81 C3            597 	.dw	0,(Smain$main$24)
      00045B 00                     598 	.uleb128	0
      00045C 07                     599 	.uleb128	7
      00045D 02                     600 	.db	2
      00045E 91                     601 	.db	145
      00045F 74                     602 	.sleb128	-12
      000460 74 69 6D 65            603 	.ascii "time"
      000464 00                     604 	.db	0
      000465 00 00 00 8E            605 	.dw	0,142
      000469 00                     606 	.uleb128	0
      00046A 03                     607 	.uleb128	3
      00046B 75 6E 73 69 67 6E 65   608 	.ascii "unsigned long"
             64 20 6C 6F 6E 67
      000478 00                     609 	.db	0
      000479 04                     610 	.db	4
      00047A 07                     611 	.db	7
      00047B 00                     612 	.uleb128	0
      00047C                        613 Ldebug_info_end:
                                    614 
                                    615 	.area .debug_pubnames (NOLOAD)
      00002C 00 00 00 20            616 	.dw	0,Ldebug_pubnames_end-Ldebug_pubnames_start
      000030                        617 Ldebug_pubnames_start:
      000030 00 02                  618 	.dw	2
      000032 00 00 03 DC            619 	.dw	0,(Ldebug_info_start-4)
      000036 00 00 00 A0            620 	.dw	0,4+Ldebug_info_end-Ldebug_info_start
      00003A 00 00 00 38            621 	.dw	0,56
      00003E 69 6E 69 74            622 	.ascii "init"
      000042 00                     623 	.db	0
      000043 00 00 00 52            624 	.dw	0,82
      000047 6D 61 69 6E            625 	.ascii "main"
      00004B 00                     626 	.db	0
      00004C 00 00 00 00            627 	.dw	0,0
      000050                        628 Ldebug_pubnames_end:
                                    629 
                                    630 	.area .debug_frame (NOLOAD)
      00019C 00 00                  631 	.dw	0
      00019E 00 10                  632 	.dw	Ldebug_CIE0_end-Ldebug_CIE0_start
      0001A0                        633 Ldebug_CIE0_start:
      0001A0 FF FF                  634 	.dw	0xffff
      0001A2 FF FF                  635 	.dw	0xffff
      0001A4 01                     636 	.db	1
      0001A5 00                     637 	.db	0
      0001A6 01                     638 	.uleb128	1
      0001A7 7F                     639 	.sleb128	-1
      0001A8 09                     640 	.db	9
      0001A9 0C                     641 	.db	12
      0001AA 08                     642 	.uleb128	8
      0001AB 02                     643 	.uleb128	2
      0001AC 89                     644 	.db	137
      0001AD 01                     645 	.uleb128	1
      0001AE 00                     646 	.db	0
      0001AF 00                     647 	.db	0
      0001B0                        648 Ldebug_CIE0_end:
      0001B0 00 00 00 24            649 	.dw	0,36
      0001B4 00 00 01 9C            650 	.dw	0,(Ldebug_CIE0_start-4)
      0001B8 00 00 81 80            651 	.dw	0,(Smain$main$14)	;initial loc
      0001BC 00 00 00 49            652 	.dw	0,Smain$main$28-Smain$main$14
      0001C0 01                     653 	.db	1
      0001C1 00 00 81 80            654 	.dw	0,(Smain$main$14)
      0001C5 0E                     655 	.db	14
      0001C6 02                     656 	.uleb128	2
      0001C7 01                     657 	.db	1
      0001C8 00 00 81 82            658 	.dw	0,(Smain$main$15)
      0001CC 0E                     659 	.db	14
      0001CD 0E                     660 	.uleb128	14
      0001CE 01                     661 	.db	1
      0001CF 00 00 81 C8            662 	.dw	0,(Smain$main$26)
      0001D3 0E                     663 	.db	14
      0001D4 02                     664 	.uleb128	2
      0001D5 00                     665 	.db	0
      0001D6 00                     666 	.db	0
      0001D7 00                     667 	.db	0
                                    668 
                                    669 	.area .debug_frame (NOLOAD)
      0001D8 00 00                  670 	.dw	0
      0001DA 00 10                  671 	.dw	Ldebug_CIE1_end-Ldebug_CIE1_start
      0001DC                        672 Ldebug_CIE1_start:
      0001DC FF FF                  673 	.dw	0xffff
      0001DE FF FF                  674 	.dw	0xffff
      0001E0 01                     675 	.db	1
      0001E1 00                     676 	.db	0
      0001E2 01                     677 	.uleb128	1
      0001E3 7F                     678 	.sleb128	-1
      0001E4 09                     679 	.db	9
      0001E5 0C                     680 	.db	12
      0001E6 08                     681 	.uleb128	8
      0001E7 02                     682 	.uleb128	2
      0001E8 89                     683 	.db	137
      0001E9 01                     684 	.uleb128	1
      0001EA 00                     685 	.db	0
      0001EB 00                     686 	.db	0
      0001EC                        687 Ldebug_CIE1_end:
      0001EC 00 00 00 24            688 	.dw	0,36
      0001F0 00 00 01 D8            689 	.dw	0,(Ldebug_CIE1_start-4)
      0001F4 00 00 81 60            690 	.dw	0,(Smain$init$1)	;initial loc
      0001F8 00 00 00 20            691 	.dw	0,Smain$init$12-Smain$init$1
      0001FC 01                     692 	.db	1
      0001FD 00 00 81 60            693 	.dw	0,(Smain$init$1)
      000201 0E                     694 	.db	14
      000202 02                     695 	.uleb128	2
      000203 01                     696 	.db	1
      000204 00 00 81 69            697 	.dw	0,(Smain$init$5)
      000208 0E                     698 	.db	14
      000209 03                     699 	.uleb128	3
      00020A 01                     700 	.db	1
      00020B 00 00 81 71            701 	.dw	0,(Smain$init$6)
      00020F 0E                     702 	.db	14
      000210 02                     703 	.uleb128	2
      000211 00                     704 	.db	0
      000212 00                     705 	.db	0
      000213 00                     706 	.db	0
