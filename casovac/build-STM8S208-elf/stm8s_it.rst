                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ISO C Compiler 
                                      3 ; Version 4.4.0 #14620 (Linux)
                                      4 ;--------------------------------------------------------
                                      5 	.module stm8s_it
                                      6 	.optsdcc -mstm8
                                      7 	
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _TIM4_ClearFlag
                                     12 	.globl _TRAP_IRQHandler
                                     13 	.globl _TLI_IRQHandler
                                     14 	.globl _AWU_IRQHandler
                                     15 	.globl _CLK_IRQHandler
                                     16 	.globl _EXTI_PORTA_IRQHandler
                                     17 	.globl _EXTI_PORTB_IRQHandler
                                     18 	.globl _EXTI_PORTC_IRQHandler
                                     19 	.globl _EXTI_PORTD_IRQHandler
                                     20 	.globl _EXTI_PORTE_IRQHandler
                                     21 	.globl _CAN_RX_IRQHandler
                                     22 	.globl _CAN_TX_IRQHandler
                                     23 	.globl _SPI_IRQHandler
                                     24 	.globl _TIM1_UPD_OVF_TRG_BRK_IRQHandler
                                     25 	.globl _TIM1_CAP_COM_IRQHandler
                                     26 	.globl _TIM2_UPD_OVF_BRK_IRQHandler
                                     27 	.globl _TIM2_CAP_COM_IRQHandler
                                     28 	.globl _TIM3_UPD_OVF_BRK_IRQHandler
                                     29 	.globl _TIM3_CAP_COM_IRQHandler
                                     30 	.globl _UART1_TX_IRQHandler
                                     31 	.globl _UART1_RX_IRQHandler
                                     32 	.globl _I2C_IRQHandler
                                     33 	.globl _UART3_TX_IRQHandler
                                     34 	.globl _UART3_RX_IRQHandler
                                     35 	.globl _ADC2_IRQHandler
                                     36 	.globl _TIM4_UPD_OVF_IRQHandler
                                     37 	.globl _EEPROM_EEC_IRQHandler
                                     38 ;--------------------------------------------------------
                                     39 ; ram data
                                     40 ;--------------------------------------------------------
                                     41 	.area DATA
                                     42 ;--------------------------------------------------------
                                     43 ; ram data
                                     44 ;--------------------------------------------------------
                                     45 	.area INITIALIZED
                                     46 ;--------------------------------------------------------
                                     47 ; absolute external ram data
                                     48 ;--------------------------------------------------------
                                     49 	.area DABS (ABS)
                                     50 
                                     51 ; default segment ordering for linker
                                     52 	.area HOME
                                     53 	.area GSINIT
                                     54 	.area GSFINAL
                                     55 	.area CONST
                                     56 	.area INITIALIZER
                                     57 	.area CODE
                                     58 
                                     59 ;--------------------------------------------------------
                                     60 ; global & static initialisations
                                     61 ;--------------------------------------------------------
                                     62 	.area HOME
                                     63 	.area GSINIT
                                     64 	.area GSFINAL
                                     65 	.area GSINIT
                                     66 ;--------------------------------------------------------
                                     67 ; Home
                                     68 ;--------------------------------------------------------
                                     69 	.area HOME
                                     70 	.area HOME
                                     71 ;--------------------------------------------------------
                                     72 ; code
                                     73 ;--------------------------------------------------------
                                     74 	.area CODE
                           000000    75 	Sstm8s_it$TRAP_IRQHandler$0 ==.
                                     76 ;	./src/stm8s_it.c: 65: INTERRUPT_HANDLER_TRAP(TRAP_IRQHandler)
                                     77 ; genLabel
                                     78 ;	-----------------------------------------
                                     79 ;	 function TRAP_IRQHandler
                                     80 ;	-----------------------------------------
                                     81 ;	Register assignment is optimal.
                                     82 ;	Stack space usage: 0 bytes.
      00820A                         83 _TRAP_IRQHandler:
                           000000    84 	Sstm8s_it$TRAP_IRQHandler$1 ==.
                           000000    85 	Sstm8s_it$TRAP_IRQHandler$2 ==.
                                     86 ;	./src/stm8s_it.c: 70: }
                                     87 ; genLabel
      00820A                         88 00101$:
                                     89 ; genEndFunction
                           000000    90 	Sstm8s_it$TRAP_IRQHandler$3 ==.
                           000000    91 	XG$TRAP_IRQHandler$0$0 ==.
      00820A 80               [11]   92 	iret
                           000001    93 	Sstm8s_it$TRAP_IRQHandler$4 ==.
                           000001    94 	Sstm8s_it$TLI_IRQHandler$5 ==.
                                     95 ;	./src/stm8s_it.c: 76: INTERRUPT_HANDLER(TLI_IRQHandler, 0)
                                     96 ; genLabel
                                     97 ;	-----------------------------------------
                                     98 ;	 function TLI_IRQHandler
                                     99 ;	-----------------------------------------
                                    100 ;	Register assignment is optimal.
                                    101 ;	Stack space usage: 0 bytes.
      00820B                        102 _TLI_IRQHandler:
                           000001   103 	Sstm8s_it$TLI_IRQHandler$6 ==.
                           000001   104 	Sstm8s_it$TLI_IRQHandler$7 ==.
                                    105 ;	./src/stm8s_it.c: 81: }
                                    106 ; genLabel
      00820B                        107 00101$:
                                    108 ; genEndFunction
                           000001   109 	Sstm8s_it$TLI_IRQHandler$8 ==.
                           000001   110 	XG$TLI_IRQHandler$0$0 ==.
      00820B 80               [11]  111 	iret
                           000002   112 	Sstm8s_it$TLI_IRQHandler$9 ==.
                           000002   113 	Sstm8s_it$AWU_IRQHandler$10 ==.
                                    114 ;	./src/stm8s_it.c: 88: INTERRUPT_HANDLER(AWU_IRQHandler, 1)
                                    115 ; genLabel
                                    116 ;	-----------------------------------------
                                    117 ;	 function AWU_IRQHandler
                                    118 ;	-----------------------------------------
                                    119 ;	Register assignment is optimal.
                                    120 ;	Stack space usage: 0 bytes.
      00820C                        121 _AWU_IRQHandler:
                           000002   122 	Sstm8s_it$AWU_IRQHandler$11 ==.
                           000002   123 	Sstm8s_it$AWU_IRQHandler$12 ==.
                                    124 ;	./src/stm8s_it.c: 93: }
                                    125 ; genLabel
      00820C                        126 00101$:
                                    127 ; genEndFunction
                           000002   128 	Sstm8s_it$AWU_IRQHandler$13 ==.
                           000002   129 	XG$AWU_IRQHandler$0$0 ==.
      00820C 80               [11]  130 	iret
                           000003   131 	Sstm8s_it$AWU_IRQHandler$14 ==.
                           000003   132 	Sstm8s_it$CLK_IRQHandler$15 ==.
                                    133 ;	./src/stm8s_it.c: 100: INTERRUPT_HANDLER(CLK_IRQHandler, 2)
                                    134 ; genLabel
                                    135 ;	-----------------------------------------
                                    136 ;	 function CLK_IRQHandler
                                    137 ;	-----------------------------------------
                                    138 ;	Register assignment is optimal.
                                    139 ;	Stack space usage: 0 bytes.
      00820D                        140 _CLK_IRQHandler:
                           000003   141 	Sstm8s_it$CLK_IRQHandler$16 ==.
                           000003   142 	Sstm8s_it$CLK_IRQHandler$17 ==.
                                    143 ;	./src/stm8s_it.c: 105: }
                                    144 ; genLabel
      00820D                        145 00101$:
                                    146 ; genEndFunction
                           000003   147 	Sstm8s_it$CLK_IRQHandler$18 ==.
                           000003   148 	XG$CLK_IRQHandler$0$0 ==.
      00820D 80               [11]  149 	iret
                           000004   150 	Sstm8s_it$CLK_IRQHandler$19 ==.
                           000004   151 	Sstm8s_it$EXTI_PORTA_IRQHandler$20 ==.
                                    152 ;	./src/stm8s_it.c: 112: INTERRUPT_HANDLER(EXTI_PORTA_IRQHandler, 3)
                                    153 ; genLabel
                                    154 ;	-----------------------------------------
                                    155 ;	 function EXTI_PORTA_IRQHandler
                                    156 ;	-----------------------------------------
                                    157 ;	Register assignment is optimal.
                                    158 ;	Stack space usage: 0 bytes.
      00820E                        159 _EXTI_PORTA_IRQHandler:
                           000004   160 	Sstm8s_it$EXTI_PORTA_IRQHandler$21 ==.
                           000004   161 	Sstm8s_it$EXTI_PORTA_IRQHandler$22 ==.
                                    162 ;	./src/stm8s_it.c: 117: }
                                    163 ; genLabel
      00820E                        164 00101$:
                                    165 ; genEndFunction
                           000004   166 	Sstm8s_it$EXTI_PORTA_IRQHandler$23 ==.
                           000004   167 	XG$EXTI_PORTA_IRQHandler$0$0 ==.
      00820E 80               [11]  168 	iret
                           000005   169 	Sstm8s_it$EXTI_PORTA_IRQHandler$24 ==.
                           000005   170 	Sstm8s_it$EXTI_PORTB_IRQHandler$25 ==.
                                    171 ;	./src/stm8s_it.c: 124: INTERRUPT_HANDLER(EXTI_PORTB_IRQHandler, 4)
                                    172 ; genLabel
                                    173 ;	-----------------------------------------
                                    174 ;	 function EXTI_PORTB_IRQHandler
                                    175 ;	-----------------------------------------
                                    176 ;	Register assignment is optimal.
                                    177 ;	Stack space usage: 0 bytes.
      00820F                        178 _EXTI_PORTB_IRQHandler:
                           000005   179 	Sstm8s_it$EXTI_PORTB_IRQHandler$26 ==.
                           000005   180 	Sstm8s_it$EXTI_PORTB_IRQHandler$27 ==.
                                    181 ;	./src/stm8s_it.c: 129: }
                                    182 ; genLabel
      00820F                        183 00101$:
                                    184 ; genEndFunction
                           000005   185 	Sstm8s_it$EXTI_PORTB_IRQHandler$28 ==.
                           000005   186 	XG$EXTI_PORTB_IRQHandler$0$0 ==.
      00820F 80               [11]  187 	iret
                           000006   188 	Sstm8s_it$EXTI_PORTB_IRQHandler$29 ==.
                           000006   189 	Sstm8s_it$EXTI_PORTC_IRQHandler$30 ==.
                                    190 ;	./src/stm8s_it.c: 136: INTERRUPT_HANDLER(EXTI_PORTC_IRQHandler, 5)
                                    191 ; genLabel
                                    192 ;	-----------------------------------------
                                    193 ;	 function EXTI_PORTC_IRQHandler
                                    194 ;	-----------------------------------------
                                    195 ;	Register assignment is optimal.
                                    196 ;	Stack space usage: 0 bytes.
      008210                        197 _EXTI_PORTC_IRQHandler:
                           000006   198 	Sstm8s_it$EXTI_PORTC_IRQHandler$31 ==.
                           000006   199 	Sstm8s_it$EXTI_PORTC_IRQHandler$32 ==.
                                    200 ;	./src/stm8s_it.c: 141: }
                                    201 ; genLabel
      008210                        202 00101$:
                                    203 ; genEndFunction
                           000006   204 	Sstm8s_it$EXTI_PORTC_IRQHandler$33 ==.
                           000006   205 	XG$EXTI_PORTC_IRQHandler$0$0 ==.
      008210 80               [11]  206 	iret
                           000007   207 	Sstm8s_it$EXTI_PORTC_IRQHandler$34 ==.
                           000007   208 	Sstm8s_it$EXTI_PORTD_IRQHandler$35 ==.
                                    209 ;	./src/stm8s_it.c: 148: INTERRUPT_HANDLER(EXTI_PORTD_IRQHandler, 6)
                                    210 ; genLabel
                                    211 ;	-----------------------------------------
                                    212 ;	 function EXTI_PORTD_IRQHandler
                                    213 ;	-----------------------------------------
                                    214 ;	Register assignment is optimal.
                                    215 ;	Stack space usage: 0 bytes.
      008211                        216 _EXTI_PORTD_IRQHandler:
                           000007   217 	Sstm8s_it$EXTI_PORTD_IRQHandler$36 ==.
                           000007   218 	Sstm8s_it$EXTI_PORTD_IRQHandler$37 ==.
                                    219 ;	./src/stm8s_it.c: 153: }
                                    220 ; genLabel
      008211                        221 00101$:
                                    222 ; genEndFunction
                           000007   223 	Sstm8s_it$EXTI_PORTD_IRQHandler$38 ==.
                           000007   224 	XG$EXTI_PORTD_IRQHandler$0$0 ==.
      008211 80               [11]  225 	iret
                           000008   226 	Sstm8s_it$EXTI_PORTD_IRQHandler$39 ==.
                           000008   227 	Sstm8s_it$EXTI_PORTE_IRQHandler$40 ==.
                                    228 ;	./src/stm8s_it.c: 160: INTERRUPT_HANDLER(EXTI_PORTE_IRQHandler, 7)
                                    229 ; genLabel
                                    230 ;	-----------------------------------------
                                    231 ;	 function EXTI_PORTE_IRQHandler
                                    232 ;	-----------------------------------------
                                    233 ;	Register assignment is optimal.
                                    234 ;	Stack space usage: 0 bytes.
      008212                        235 _EXTI_PORTE_IRQHandler:
                           000008   236 	Sstm8s_it$EXTI_PORTE_IRQHandler$41 ==.
                           000008   237 	Sstm8s_it$EXTI_PORTE_IRQHandler$42 ==.
                                    238 ;	./src/stm8s_it.c: 165: }
                                    239 ; genLabel
      008212                        240 00101$:
                                    241 ; genEndFunction
                           000008   242 	Sstm8s_it$EXTI_PORTE_IRQHandler$43 ==.
                           000008   243 	XG$EXTI_PORTE_IRQHandler$0$0 ==.
      008212 80               [11]  244 	iret
                           000009   245 	Sstm8s_it$EXTI_PORTE_IRQHandler$44 ==.
                           000009   246 	Sstm8s_it$CAN_RX_IRQHandler$45 ==.
                                    247 ;	./src/stm8s_it.c: 186: INTERRUPT_HANDLER(CAN_RX_IRQHandler, 8)
                                    248 ; genLabel
                                    249 ;	-----------------------------------------
                                    250 ;	 function CAN_RX_IRQHandler
                                    251 ;	-----------------------------------------
                                    252 ;	Register assignment is optimal.
                                    253 ;	Stack space usage: 0 bytes.
      008213                        254 _CAN_RX_IRQHandler:
                           000009   255 	Sstm8s_it$CAN_RX_IRQHandler$46 ==.
                           000009   256 	Sstm8s_it$CAN_RX_IRQHandler$47 ==.
                                    257 ;	./src/stm8s_it.c: 191: }
                                    258 ; genLabel
      008213                        259 00101$:
                                    260 ; genEndFunction
                           000009   261 	Sstm8s_it$CAN_RX_IRQHandler$48 ==.
                           000009   262 	XG$CAN_RX_IRQHandler$0$0 ==.
      008213 80               [11]  263 	iret
                           00000A   264 	Sstm8s_it$CAN_RX_IRQHandler$49 ==.
                           00000A   265 	Sstm8s_it$CAN_TX_IRQHandler$50 ==.
                                    266 ;	./src/stm8s_it.c: 198: INTERRUPT_HANDLER(CAN_TX_IRQHandler, 9)
                                    267 ; genLabel
                                    268 ;	-----------------------------------------
                                    269 ;	 function CAN_TX_IRQHandler
                                    270 ;	-----------------------------------------
                                    271 ;	Register assignment is optimal.
                                    272 ;	Stack space usage: 0 bytes.
      008214                        273 _CAN_TX_IRQHandler:
                           00000A   274 	Sstm8s_it$CAN_TX_IRQHandler$51 ==.
                           00000A   275 	Sstm8s_it$CAN_TX_IRQHandler$52 ==.
                                    276 ;	./src/stm8s_it.c: 203: }
                                    277 ; genLabel
      008214                        278 00101$:
                                    279 ; genEndFunction
                           00000A   280 	Sstm8s_it$CAN_TX_IRQHandler$53 ==.
                           00000A   281 	XG$CAN_TX_IRQHandler$0$0 ==.
      008214 80               [11]  282 	iret
                           00000B   283 	Sstm8s_it$CAN_TX_IRQHandler$54 ==.
                           00000B   284 	Sstm8s_it$SPI_IRQHandler$55 ==.
                                    285 ;	./src/stm8s_it.c: 211: INTERRUPT_HANDLER(SPI_IRQHandler, 10)
                                    286 ; genLabel
                                    287 ;	-----------------------------------------
                                    288 ;	 function SPI_IRQHandler
                                    289 ;	-----------------------------------------
                                    290 ;	Register assignment is optimal.
                                    291 ;	Stack space usage: 0 bytes.
      008215                        292 _SPI_IRQHandler:
                           00000B   293 	Sstm8s_it$SPI_IRQHandler$56 ==.
                           00000B   294 	Sstm8s_it$SPI_IRQHandler$57 ==.
                                    295 ;	./src/stm8s_it.c: 216: }
                                    296 ; genLabel
      008215                        297 00101$:
                                    298 ; genEndFunction
                           00000B   299 	Sstm8s_it$SPI_IRQHandler$58 ==.
                           00000B   300 	XG$SPI_IRQHandler$0$0 ==.
      008215 80               [11]  301 	iret
                           00000C   302 	Sstm8s_it$SPI_IRQHandler$59 ==.
                           00000C   303 	Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$60 ==.
                                    304 ;	./src/stm8s_it.c: 223: INTERRUPT_HANDLER(TIM1_UPD_OVF_TRG_BRK_IRQHandler, 11)
                                    305 ; genLabel
                                    306 ;	-----------------------------------------
                                    307 ;	 function TIM1_UPD_OVF_TRG_BRK_IRQHandler
                                    308 ;	-----------------------------------------
                                    309 ;	Register assignment is optimal.
                                    310 ;	Stack space usage: 0 bytes.
      008216                        311 _TIM1_UPD_OVF_TRG_BRK_IRQHandler:
                           00000C   312 	Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$61 ==.
                           00000C   313 	Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$62 ==.
                                    314 ;	./src/stm8s_it.c: 228: }
                                    315 ; genLabel
      008216                        316 00101$:
                                    317 ; genEndFunction
                           00000C   318 	Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$63 ==.
                           00000C   319 	XG$TIM1_UPD_OVF_TRG_BRK_IRQHandler$0$0 ==.
      008216 80               [11]  320 	iret
                           00000D   321 	Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$64 ==.
                           00000D   322 	Sstm8s_it$TIM1_CAP_COM_IRQHandler$65 ==.
                                    323 ;	./src/stm8s_it.c: 235: INTERRUPT_HANDLER(TIM1_CAP_COM_IRQHandler, 12)
                                    324 ; genLabel
                                    325 ;	-----------------------------------------
                                    326 ;	 function TIM1_CAP_COM_IRQHandler
                                    327 ;	-----------------------------------------
                                    328 ;	Register assignment is optimal.
                                    329 ;	Stack space usage: 0 bytes.
      008217                        330 _TIM1_CAP_COM_IRQHandler:
                           00000D   331 	Sstm8s_it$TIM1_CAP_COM_IRQHandler$66 ==.
                           00000D   332 	Sstm8s_it$TIM1_CAP_COM_IRQHandler$67 ==.
                                    333 ;	./src/stm8s_it.c: 240: }
                                    334 ; genLabel
      008217                        335 00101$:
                                    336 ; genEndFunction
                           00000D   337 	Sstm8s_it$TIM1_CAP_COM_IRQHandler$68 ==.
                           00000D   338 	XG$TIM1_CAP_COM_IRQHandler$0$0 ==.
      008217 80               [11]  339 	iret
                           00000E   340 	Sstm8s_it$TIM1_CAP_COM_IRQHandler$69 ==.
                           00000E   341 	Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$70 ==.
                                    342 ;	./src/stm8s_it.c: 272: INTERRUPT_HANDLER(TIM2_UPD_OVF_BRK_IRQHandler, 13)
                                    343 ; genLabel
                                    344 ;	-----------------------------------------
                                    345 ;	 function TIM2_UPD_OVF_BRK_IRQHandler
                                    346 ;	-----------------------------------------
                                    347 ;	Register assignment is optimal.
                                    348 ;	Stack space usage: 0 bytes.
      008218                        349 _TIM2_UPD_OVF_BRK_IRQHandler:
                           00000E   350 	Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$71 ==.
                           00000E   351 	Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$72 ==.
                                    352 ;	./src/stm8s_it.c: 277: }
                                    353 ; genLabel
      008218                        354 00101$:
                                    355 ; genEndFunction
                           00000E   356 	Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$73 ==.
                           00000E   357 	XG$TIM2_UPD_OVF_BRK_IRQHandler$0$0 ==.
      008218 80               [11]  358 	iret
                           00000F   359 	Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$74 ==.
                           00000F   360 	Sstm8s_it$TIM2_CAP_COM_IRQHandler$75 ==.
                                    361 ;	./src/stm8s_it.c: 284: INTERRUPT_HANDLER(TIM2_CAP_COM_IRQHandler, 14)
                                    362 ; genLabel
                                    363 ;	-----------------------------------------
                                    364 ;	 function TIM2_CAP_COM_IRQHandler
                                    365 ;	-----------------------------------------
                                    366 ;	Register assignment is optimal.
                                    367 ;	Stack space usage: 0 bytes.
      008219                        368 _TIM2_CAP_COM_IRQHandler:
                           00000F   369 	Sstm8s_it$TIM2_CAP_COM_IRQHandler$76 ==.
                           00000F   370 	Sstm8s_it$TIM2_CAP_COM_IRQHandler$77 ==.
                                    371 ;	./src/stm8s_it.c: 289: }
                                    372 ; genLabel
      008219                        373 00101$:
                                    374 ; genEndFunction
                           00000F   375 	Sstm8s_it$TIM2_CAP_COM_IRQHandler$78 ==.
                           00000F   376 	XG$TIM2_CAP_COM_IRQHandler$0$0 ==.
      008219 80               [11]  377 	iret
                           000010   378 	Sstm8s_it$TIM2_CAP_COM_IRQHandler$79 ==.
                           000010   379 	Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$80 ==.
                                    380 ;	./src/stm8s_it.c: 299: INTERRUPT_HANDLER(TIM3_UPD_OVF_BRK_IRQHandler, 15)
                                    381 ; genLabel
                                    382 ;	-----------------------------------------
                                    383 ;	 function TIM3_UPD_OVF_BRK_IRQHandler
                                    384 ;	-----------------------------------------
                                    385 ;	Register assignment is optimal.
                                    386 ;	Stack space usage: 0 bytes.
      00821A                        387 _TIM3_UPD_OVF_BRK_IRQHandler:
                           000010   388 	Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$81 ==.
                           000010   389 	Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$82 ==.
                                    390 ;	./src/stm8s_it.c: 304: }
                                    391 ; genLabel
      00821A                        392 00101$:
                                    393 ; genEndFunction
                           000010   394 	Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$83 ==.
                           000010   395 	XG$TIM3_UPD_OVF_BRK_IRQHandler$0$0 ==.
      00821A 80               [11]  396 	iret
                           000011   397 	Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$84 ==.
                           000011   398 	Sstm8s_it$TIM3_CAP_COM_IRQHandler$85 ==.
                                    399 ;	./src/stm8s_it.c: 311: INTERRUPT_HANDLER(TIM3_CAP_COM_IRQHandler, 16)
                                    400 ; genLabel
                                    401 ;	-----------------------------------------
                                    402 ;	 function TIM3_CAP_COM_IRQHandler
                                    403 ;	-----------------------------------------
                                    404 ;	Register assignment is optimal.
                                    405 ;	Stack space usage: 0 bytes.
      00821B                        406 _TIM3_CAP_COM_IRQHandler:
                           000011   407 	Sstm8s_it$TIM3_CAP_COM_IRQHandler$86 ==.
                           000011   408 	Sstm8s_it$TIM3_CAP_COM_IRQHandler$87 ==.
                                    409 ;	./src/stm8s_it.c: 316: }
                                    410 ; genLabel
      00821B                        411 00101$:
                                    412 ; genEndFunction
                           000011   413 	Sstm8s_it$TIM3_CAP_COM_IRQHandler$88 ==.
                           000011   414 	XG$TIM3_CAP_COM_IRQHandler$0$0 ==.
      00821B 80               [11]  415 	iret
                           000012   416 	Sstm8s_it$TIM3_CAP_COM_IRQHandler$89 ==.
                           000012   417 	Sstm8s_it$UART1_TX_IRQHandler$90 ==.
                                    418 ;	./src/stm8s_it.c: 326: INTERRUPT_HANDLER(UART1_TX_IRQHandler, 17)
                                    419 ; genLabel
                                    420 ;	-----------------------------------------
                                    421 ;	 function UART1_TX_IRQHandler
                                    422 ;	-----------------------------------------
                                    423 ;	Register assignment is optimal.
                                    424 ;	Stack space usage: 0 bytes.
      00821C                        425 _UART1_TX_IRQHandler:
                           000012   426 	Sstm8s_it$UART1_TX_IRQHandler$91 ==.
                           000012   427 	Sstm8s_it$UART1_TX_IRQHandler$92 ==.
                                    428 ;	./src/stm8s_it.c: 331: }
                                    429 ; genLabel
      00821C                        430 00101$:
                                    431 ; genEndFunction
                           000012   432 	Sstm8s_it$UART1_TX_IRQHandler$93 ==.
                           000012   433 	XG$UART1_TX_IRQHandler$0$0 ==.
      00821C 80               [11]  434 	iret
                           000013   435 	Sstm8s_it$UART1_TX_IRQHandler$94 ==.
                           000013   436 	Sstm8s_it$UART1_RX_IRQHandler$95 ==.
                                    437 ;	./src/stm8s_it.c: 338: INTERRUPT_HANDLER(UART1_RX_IRQHandler, 18)
                                    438 ; genLabel
                                    439 ;	-----------------------------------------
                                    440 ;	 function UART1_RX_IRQHandler
                                    441 ;	-----------------------------------------
                                    442 ;	Register assignment is optimal.
                                    443 ;	Stack space usage: 0 bytes.
      00821D                        444 _UART1_RX_IRQHandler:
                           000013   445 	Sstm8s_it$UART1_RX_IRQHandler$96 ==.
                           000013   446 	Sstm8s_it$UART1_RX_IRQHandler$97 ==.
                                    447 ;	./src/stm8s_it.c: 343: }
                                    448 ; genLabel
      00821D                        449 00101$:
                                    450 ; genEndFunction
                           000013   451 	Sstm8s_it$UART1_RX_IRQHandler$98 ==.
                           000013   452 	XG$UART1_RX_IRQHandler$0$0 ==.
      00821D 80               [11]  453 	iret
                           000014   454 	Sstm8s_it$UART1_RX_IRQHandler$99 ==.
                           000014   455 	Sstm8s_it$I2C_IRQHandler$100 ==.
                                    456 ;	./src/stm8s_it.c: 351: INTERRUPT_HANDLER(I2C_IRQHandler, 19)
                                    457 ; genLabel
                                    458 ;	-----------------------------------------
                                    459 ;	 function I2C_IRQHandler
                                    460 ;	-----------------------------------------
                                    461 ;	Register assignment is optimal.
                                    462 ;	Stack space usage: 0 bytes.
      00821E                        463 _I2C_IRQHandler:
                           000014   464 	Sstm8s_it$I2C_IRQHandler$101 ==.
                           000014   465 	Sstm8s_it$I2C_IRQHandler$102 ==.
                                    466 ;	./src/stm8s_it.c: 356: }
                                    467 ; genLabel
      00821E                        468 00101$:
                                    469 ; genEndFunction
                           000014   470 	Sstm8s_it$I2C_IRQHandler$103 ==.
                           000014   471 	XG$I2C_IRQHandler$0$0 ==.
      00821E 80               [11]  472 	iret
                           000015   473 	Sstm8s_it$I2C_IRQHandler$104 ==.
                           000015   474 	Sstm8s_it$UART3_TX_IRQHandler$105 ==.
                                    475 ;	./src/stm8s_it.c: 390: INTERRUPT_HANDLER(UART3_TX_IRQHandler, 20)
                                    476 ; genLabel
                                    477 ;	-----------------------------------------
                                    478 ;	 function UART3_TX_IRQHandler
                                    479 ;	-----------------------------------------
                                    480 ;	Register assignment is optimal.
                                    481 ;	Stack space usage: 0 bytes.
      00821F                        482 _UART3_TX_IRQHandler:
                           000015   483 	Sstm8s_it$UART3_TX_IRQHandler$106 ==.
                           000015   484 	Sstm8s_it$UART3_TX_IRQHandler$107 ==.
                                    485 ;	./src/stm8s_it.c: 395: }
                                    486 ; genLabel
      00821F                        487 00101$:
                                    488 ; genEndFunction
                           000015   489 	Sstm8s_it$UART3_TX_IRQHandler$108 ==.
                           000015   490 	XG$UART3_TX_IRQHandler$0$0 ==.
      00821F 80               [11]  491 	iret
                           000016   492 	Sstm8s_it$UART3_TX_IRQHandler$109 ==.
                           000016   493 	Sstm8s_it$UART3_RX_IRQHandler$110 ==.
                                    494 ;	./src/stm8s_it.c: 402: INTERRUPT_HANDLER(UART3_RX_IRQHandler, 21)
                                    495 ; genLabel
                                    496 ;	-----------------------------------------
                                    497 ;	 function UART3_RX_IRQHandler
                                    498 ;	-----------------------------------------
                                    499 ;	Register assignment is optimal.
                                    500 ;	Stack space usage: 0 bytes.
      008220                        501 _UART3_RX_IRQHandler:
                           000016   502 	Sstm8s_it$UART3_RX_IRQHandler$111 ==.
                           000016   503 	Sstm8s_it$UART3_RX_IRQHandler$112 ==.
                                    504 ;	./src/stm8s_it.c: 407: }
                                    505 ; genLabel
      008220                        506 00101$:
                                    507 ; genEndFunction
                           000016   508 	Sstm8s_it$UART3_RX_IRQHandler$113 ==.
                           000016   509 	XG$UART3_RX_IRQHandler$0$0 ==.
      008220 80               [11]  510 	iret
                           000017   511 	Sstm8s_it$UART3_RX_IRQHandler$114 ==.
                           000017   512 	Sstm8s_it$ADC2_IRQHandler$115 ==.
                                    513 ;	./src/stm8s_it.c: 416: INTERRUPT_HANDLER(ADC2_IRQHandler, 22)
                                    514 ; genLabel
                                    515 ;	-----------------------------------------
                                    516 ;	 function ADC2_IRQHandler
                                    517 ;	-----------------------------------------
                                    518 ;	Register assignment is optimal.
                                    519 ;	Stack space usage: 0 bytes.
      008221                        520 _ADC2_IRQHandler:
                           000017   521 	Sstm8s_it$ADC2_IRQHandler$116 ==.
                           000017   522 	Sstm8s_it$ADC2_IRQHandler$117 ==.
                                    523 ;	./src/stm8s_it.c: 422: return;
                                    524 ; genReturn
                                    525 ; genLabel
      008221                        526 00101$:
                           000017   527 	Sstm8s_it$ADC2_IRQHandler$118 ==.
                                    528 ;	./src/stm8s_it.c: 424: }
                                    529 ; genEndFunction
                           000017   530 	Sstm8s_it$ADC2_IRQHandler$119 ==.
                           000017   531 	XG$ADC2_IRQHandler$0$0 ==.
      008221 80               [11]  532 	iret
                           000018   533 	Sstm8s_it$ADC2_IRQHandler$120 ==.
                           000018   534 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$121 ==.
                                    535 ;	./src/stm8s_it.c: 473: INTERRUPT_HANDLER(TIM4_UPD_OVF_IRQHandler, 23)
                                    536 ; genLabel
                                    537 ;	-----------------------------------------
                                    538 ;	 function TIM4_UPD_OVF_IRQHandler
                                    539 ;	-----------------------------------------
                                    540 ;	Register assignment might be sub-optimal.
                                    541 ;	Stack space usage: 0 bytes.
      008222                        542 _TIM4_UPD_OVF_IRQHandler:
                                    543 ;	Reset bit 6 of reg CC. Hardware bug workaround.
      008222 62               [ 2]  544 	div	x, a
                           000019   545 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$122 ==.
                           000019   546 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$123 ==.
                                    547 ;	./src/stm8s_it.c: 475: TIM4_ClearFlag(TIM4_FLAG_UPDATE);
                                    548 ; genSend
      008223 A6 01            [ 1]  549 	ld	a, #0x01
                                    550 ; genCall
      008225 CD 85 1B         [ 4]  551 	call	_TIM4_ClearFlag
                           00001E   552 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$124 ==.
                                    553 ;	./src/stm8s_it.c: 476: miliseconds++;
                                    554 ; genAssign
      008228 CE 00 03         [ 2]  555 	ldw	x, _miliseconds+2
      00822B 90 CE 00 01      [ 2]  556 	ldw	y, _miliseconds+0
                                    557 ; genPlus
      00822F 5C               [ 1]  558 	incw	x
      008230 26 02            [ 1]  559 	jrne	00103$
      008232 90 5C            [ 1]  560 	incw	y
      008234                        561 00103$:
                                    562 ; genAssign
      008234 CF 00 03         [ 2]  563 	ldw	_miliseconds+2, x
      008237 90 CF 00 01      [ 2]  564 	ldw	_miliseconds+0, y
                                    565 ; genLabel
      00823B                        566 00101$:
                           000031   567 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$125 ==.
                                    568 ;	./src/stm8s_it.c: 477: }
                                    569 ; genEndFunction
                           000031   570 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$126 ==.
                           000031   571 	XG$TIM4_UPD_OVF_IRQHandler$0$0 ==.
      00823B 80               [11]  572 	iret
                           000032   573 	Sstm8s_it$TIM4_UPD_OVF_IRQHandler$127 ==.
                           000032   574 	Sstm8s_it$EEPROM_EEC_IRQHandler$128 ==.
                                    575 ;	./src/stm8s_it.c: 485: INTERRUPT_HANDLER(EEPROM_EEC_IRQHandler, 24)
                                    576 ; genLabel
                                    577 ;	-----------------------------------------
                                    578 ;	 function EEPROM_EEC_IRQHandler
                                    579 ;	-----------------------------------------
                                    580 ;	Register assignment is optimal.
                                    581 ;	Stack space usage: 0 bytes.
      00823C                        582 _EEPROM_EEC_IRQHandler:
                           000032   583 	Sstm8s_it$EEPROM_EEC_IRQHandler$129 ==.
                           000032   584 	Sstm8s_it$EEPROM_EEC_IRQHandler$130 ==.
                                    585 ;	./src/stm8s_it.c: 490: }
                                    586 ; genLabel
      00823C                        587 00101$:
                                    588 ; genEndFunction
                           000032   589 	Sstm8s_it$EEPROM_EEC_IRQHandler$131 ==.
                           000032   590 	XG$EEPROM_EEC_IRQHandler$0$0 ==.
      00823C 80               [11]  591 	iret
                           000033   592 	Sstm8s_it$EEPROM_EEC_IRQHandler$132 ==.
                                    593 	.area CODE
                                    594 	.area CONST
                                    595 	.area INITIALIZER
                                    596 	.area CABS (ABS)
                                    597 
                                    598 	.area .debug_line (NOLOAD)
      00054D 00 00 03 D6            599 	.dw	0,Ldebug_line_end-Ldebug_line_start
      000551                        600 Ldebug_line_start:
      000551 00 02                  601 	.dw	2
      000553 00 00 00 F4            602 	.dw	0,Ldebug_line_stmt-6-Ldebug_line_start
      000557 01                     603 	.db	1
      000558 01                     604 	.db	1
      000559 FB                     605 	.db	-5
      00055A 0F                     606 	.db	15
      00055B 0A                     607 	.db	10
      00055C 00                     608 	.db	0
      00055D 01                     609 	.db	1
      00055E 01                     610 	.db	1
      00055F 01                     611 	.db	1
      000560 01                     612 	.db	1
      000561 00                     613 	.db	0
      000562 00                     614 	.db	0
      000563 00                     615 	.db	0
      000564 01                     616 	.db	1
      000565 2F 75 73 72 2F 6C 6F   617 	.ascii "/usr/local/stow/sdcc-4.4.0/bin/../share/sdcc/include/stm8"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 62
             69 6E 2F 2E 2E 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65 2F 73 74 6D
             38
      00059E 00                     618 	.db	0
      00059F 2F 75 73 72 2F 6C 6F   619 	.ascii "/usr/local/stow/sdcc-4.4.0/share/sdcc/include/stm8"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65 2F 73 74 6D
             38
      0005D1 00                     620 	.db	0
      0005D2 2F 75 73 72 2F 6C 6F   621 	.ascii "/usr/local/stow/sdcc-4.4.0/bin/../share/sdcc/include"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 62
             69 6E 2F 2E 2E 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65
      000606 00                     622 	.db	0
      000607 2F 75 73 72 2F 6C 6F   623 	.ascii "/usr/local/stow/sdcc-4.4.0/share/sdcc/include"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65
      000634 00                     624 	.db	0
      000635 00                     625 	.db	0
      000636 2E 2F 73 72 63 2F 73   626 	.ascii "./src/stm8s_it.c"
             74 6D 38 73 5F 69 74
             2E 63
      000646 00                     627 	.db	0
      000647 00                     628 	.uleb128	0
      000648 00                     629 	.uleb128	0
      000649 00                     630 	.uleb128	0
      00064A 00                     631 	.db	0
      00064B                        632 Ldebug_line_stmt:
      00064B 00                     633 	.db	0
      00064C 05                     634 	.uleb128	5
      00064D 02                     635 	.db	2
      00064E 00 00 82 0A            636 	.dw	0,(Sstm8s_it$TRAP_IRQHandler$0)
      000652 03                     637 	.db	3
      000653 C0 00                  638 	.sleb128	64
      000655 01                     639 	.db	1
      000656 00                     640 	.db	0
      000657 05                     641 	.uleb128	5
      000658 02                     642 	.db	2
      000659 00 00 82 0A            643 	.dw	0,(Sstm8s_it$TRAP_IRQHandler$2)
      00065D 03                     644 	.db	3
      00065E 05                     645 	.sleb128	5
      00065F 01                     646 	.db	1
      000660 09                     647 	.db	9
      000661 00 01                  648 	.dw	1+Sstm8s_it$TRAP_IRQHandler$3-Sstm8s_it$TRAP_IRQHandler$2
      000663 00                     649 	.db	0
      000664 01                     650 	.uleb128	1
      000665 01                     651 	.db	1
      000666 00                     652 	.db	0
      000667 05                     653 	.uleb128	5
      000668 02                     654 	.db	2
      000669 00 00 82 0B            655 	.dw	0,(Sstm8s_it$TLI_IRQHandler$5)
      00066D 03                     656 	.db	3
      00066E CB 00                  657 	.sleb128	75
      000670 01                     658 	.db	1
      000671 00                     659 	.db	0
      000672 05                     660 	.uleb128	5
      000673 02                     661 	.db	2
      000674 00 00 82 0B            662 	.dw	0,(Sstm8s_it$TLI_IRQHandler$7)
      000678 03                     663 	.db	3
      000679 05                     664 	.sleb128	5
      00067A 01                     665 	.db	1
      00067B 09                     666 	.db	9
      00067C 00 01                  667 	.dw	1+Sstm8s_it$TLI_IRQHandler$8-Sstm8s_it$TLI_IRQHandler$7
      00067E 00                     668 	.db	0
      00067F 01                     669 	.uleb128	1
      000680 01                     670 	.db	1
      000681 00                     671 	.db	0
      000682 05                     672 	.uleb128	5
      000683 02                     673 	.db	2
      000684 00 00 82 0C            674 	.dw	0,(Sstm8s_it$AWU_IRQHandler$10)
      000688 03                     675 	.db	3
      000689 D7 00                  676 	.sleb128	87
      00068B 01                     677 	.db	1
      00068C 00                     678 	.db	0
      00068D 05                     679 	.uleb128	5
      00068E 02                     680 	.db	2
      00068F 00 00 82 0C            681 	.dw	0,(Sstm8s_it$AWU_IRQHandler$12)
      000693 03                     682 	.db	3
      000694 05                     683 	.sleb128	5
      000695 01                     684 	.db	1
      000696 09                     685 	.db	9
      000697 00 01                  686 	.dw	1+Sstm8s_it$AWU_IRQHandler$13-Sstm8s_it$AWU_IRQHandler$12
      000699 00                     687 	.db	0
      00069A 01                     688 	.uleb128	1
      00069B 01                     689 	.db	1
      00069C 00                     690 	.db	0
      00069D 05                     691 	.uleb128	5
      00069E 02                     692 	.db	2
      00069F 00 00 82 0D            693 	.dw	0,(Sstm8s_it$CLK_IRQHandler$15)
      0006A3 03                     694 	.db	3
      0006A4 E3 00                  695 	.sleb128	99
      0006A6 01                     696 	.db	1
      0006A7 00                     697 	.db	0
      0006A8 05                     698 	.uleb128	5
      0006A9 02                     699 	.db	2
      0006AA 00 00 82 0D            700 	.dw	0,(Sstm8s_it$CLK_IRQHandler$17)
      0006AE 03                     701 	.db	3
      0006AF 05                     702 	.sleb128	5
      0006B0 01                     703 	.db	1
      0006B1 09                     704 	.db	9
      0006B2 00 01                  705 	.dw	1+Sstm8s_it$CLK_IRQHandler$18-Sstm8s_it$CLK_IRQHandler$17
      0006B4 00                     706 	.db	0
      0006B5 01                     707 	.uleb128	1
      0006B6 01                     708 	.db	1
      0006B7 00                     709 	.db	0
      0006B8 05                     710 	.uleb128	5
      0006B9 02                     711 	.db	2
      0006BA 00 00 82 0E            712 	.dw	0,(Sstm8s_it$EXTI_PORTA_IRQHandler$20)
      0006BE 03                     713 	.db	3
      0006BF EF 00                  714 	.sleb128	111
      0006C1 01                     715 	.db	1
      0006C2 00                     716 	.db	0
      0006C3 05                     717 	.uleb128	5
      0006C4 02                     718 	.db	2
      0006C5 00 00 82 0E            719 	.dw	0,(Sstm8s_it$EXTI_PORTA_IRQHandler$22)
      0006C9 03                     720 	.db	3
      0006CA 05                     721 	.sleb128	5
      0006CB 01                     722 	.db	1
      0006CC 09                     723 	.db	9
      0006CD 00 01                  724 	.dw	1+Sstm8s_it$EXTI_PORTA_IRQHandler$23-Sstm8s_it$EXTI_PORTA_IRQHandler$22
      0006CF 00                     725 	.db	0
      0006D0 01                     726 	.uleb128	1
      0006D1 01                     727 	.db	1
      0006D2 00                     728 	.db	0
      0006D3 05                     729 	.uleb128	5
      0006D4 02                     730 	.db	2
      0006D5 00 00 82 0F            731 	.dw	0,(Sstm8s_it$EXTI_PORTB_IRQHandler$25)
      0006D9 03                     732 	.db	3
      0006DA FB 00                  733 	.sleb128	123
      0006DC 01                     734 	.db	1
      0006DD 00                     735 	.db	0
      0006DE 05                     736 	.uleb128	5
      0006DF 02                     737 	.db	2
      0006E0 00 00 82 0F            738 	.dw	0,(Sstm8s_it$EXTI_PORTB_IRQHandler$27)
      0006E4 03                     739 	.db	3
      0006E5 05                     740 	.sleb128	5
      0006E6 01                     741 	.db	1
      0006E7 09                     742 	.db	9
      0006E8 00 01                  743 	.dw	1+Sstm8s_it$EXTI_PORTB_IRQHandler$28-Sstm8s_it$EXTI_PORTB_IRQHandler$27
      0006EA 00                     744 	.db	0
      0006EB 01                     745 	.uleb128	1
      0006EC 01                     746 	.db	1
      0006ED 00                     747 	.db	0
      0006EE 05                     748 	.uleb128	5
      0006EF 02                     749 	.db	2
      0006F0 00 00 82 10            750 	.dw	0,(Sstm8s_it$EXTI_PORTC_IRQHandler$30)
      0006F4 03                     751 	.db	3
      0006F5 87 01                  752 	.sleb128	135
      0006F7 01                     753 	.db	1
      0006F8 00                     754 	.db	0
      0006F9 05                     755 	.uleb128	5
      0006FA 02                     756 	.db	2
      0006FB 00 00 82 10            757 	.dw	0,(Sstm8s_it$EXTI_PORTC_IRQHandler$32)
      0006FF 03                     758 	.db	3
      000700 05                     759 	.sleb128	5
      000701 01                     760 	.db	1
      000702 09                     761 	.db	9
      000703 00 01                  762 	.dw	1+Sstm8s_it$EXTI_PORTC_IRQHandler$33-Sstm8s_it$EXTI_PORTC_IRQHandler$32
      000705 00                     763 	.db	0
      000706 01                     764 	.uleb128	1
      000707 01                     765 	.db	1
      000708 00                     766 	.db	0
      000709 05                     767 	.uleb128	5
      00070A 02                     768 	.db	2
      00070B 00 00 82 11            769 	.dw	0,(Sstm8s_it$EXTI_PORTD_IRQHandler$35)
      00070F 03                     770 	.db	3
      000710 93 01                  771 	.sleb128	147
      000712 01                     772 	.db	1
      000713 00                     773 	.db	0
      000714 05                     774 	.uleb128	5
      000715 02                     775 	.db	2
      000716 00 00 82 11            776 	.dw	0,(Sstm8s_it$EXTI_PORTD_IRQHandler$37)
      00071A 03                     777 	.db	3
      00071B 05                     778 	.sleb128	5
      00071C 01                     779 	.db	1
      00071D 09                     780 	.db	9
      00071E 00 01                  781 	.dw	1+Sstm8s_it$EXTI_PORTD_IRQHandler$38-Sstm8s_it$EXTI_PORTD_IRQHandler$37
      000720 00                     782 	.db	0
      000721 01                     783 	.uleb128	1
      000722 01                     784 	.db	1
      000723 00                     785 	.db	0
      000724 05                     786 	.uleb128	5
      000725 02                     787 	.db	2
      000726 00 00 82 12            788 	.dw	0,(Sstm8s_it$EXTI_PORTE_IRQHandler$40)
      00072A 03                     789 	.db	3
      00072B 9F 01                  790 	.sleb128	159
      00072D 01                     791 	.db	1
      00072E 00                     792 	.db	0
      00072F 05                     793 	.uleb128	5
      000730 02                     794 	.db	2
      000731 00 00 82 12            795 	.dw	0,(Sstm8s_it$EXTI_PORTE_IRQHandler$42)
      000735 03                     796 	.db	3
      000736 05                     797 	.sleb128	5
      000737 01                     798 	.db	1
      000738 09                     799 	.db	9
      000739 00 01                  800 	.dw	1+Sstm8s_it$EXTI_PORTE_IRQHandler$43-Sstm8s_it$EXTI_PORTE_IRQHandler$42
      00073B 00                     801 	.db	0
      00073C 01                     802 	.uleb128	1
      00073D 01                     803 	.db	1
      00073E 00                     804 	.db	0
      00073F 05                     805 	.uleb128	5
      000740 02                     806 	.db	2
      000741 00 00 82 13            807 	.dw	0,(Sstm8s_it$CAN_RX_IRQHandler$45)
      000745 03                     808 	.db	3
      000746 B9 01                  809 	.sleb128	185
      000748 01                     810 	.db	1
      000749 00                     811 	.db	0
      00074A 05                     812 	.uleb128	5
      00074B 02                     813 	.db	2
      00074C 00 00 82 13            814 	.dw	0,(Sstm8s_it$CAN_RX_IRQHandler$47)
      000750 03                     815 	.db	3
      000751 05                     816 	.sleb128	5
      000752 01                     817 	.db	1
      000753 09                     818 	.db	9
      000754 00 01                  819 	.dw	1+Sstm8s_it$CAN_RX_IRQHandler$48-Sstm8s_it$CAN_RX_IRQHandler$47
      000756 00                     820 	.db	0
      000757 01                     821 	.uleb128	1
      000758 01                     822 	.db	1
      000759 00                     823 	.db	0
      00075A 05                     824 	.uleb128	5
      00075B 02                     825 	.db	2
      00075C 00 00 82 14            826 	.dw	0,(Sstm8s_it$CAN_TX_IRQHandler$50)
      000760 03                     827 	.db	3
      000761 C5 01                  828 	.sleb128	197
      000763 01                     829 	.db	1
      000764 00                     830 	.db	0
      000765 05                     831 	.uleb128	5
      000766 02                     832 	.db	2
      000767 00 00 82 14            833 	.dw	0,(Sstm8s_it$CAN_TX_IRQHandler$52)
      00076B 03                     834 	.db	3
      00076C 05                     835 	.sleb128	5
      00076D 01                     836 	.db	1
      00076E 09                     837 	.db	9
      00076F 00 01                  838 	.dw	1+Sstm8s_it$CAN_TX_IRQHandler$53-Sstm8s_it$CAN_TX_IRQHandler$52
      000771 00                     839 	.db	0
      000772 01                     840 	.uleb128	1
      000773 01                     841 	.db	1
      000774 00                     842 	.db	0
      000775 05                     843 	.uleb128	5
      000776 02                     844 	.db	2
      000777 00 00 82 15            845 	.dw	0,(Sstm8s_it$SPI_IRQHandler$55)
      00077B 03                     846 	.db	3
      00077C D2 01                  847 	.sleb128	210
      00077E 01                     848 	.db	1
      00077F 00                     849 	.db	0
      000780 05                     850 	.uleb128	5
      000781 02                     851 	.db	2
      000782 00 00 82 15            852 	.dw	0,(Sstm8s_it$SPI_IRQHandler$57)
      000786 03                     853 	.db	3
      000787 05                     854 	.sleb128	5
      000788 01                     855 	.db	1
      000789 09                     856 	.db	9
      00078A 00 01                  857 	.dw	1+Sstm8s_it$SPI_IRQHandler$58-Sstm8s_it$SPI_IRQHandler$57
      00078C 00                     858 	.db	0
      00078D 01                     859 	.uleb128	1
      00078E 01                     860 	.db	1
      00078F 00                     861 	.db	0
      000790 05                     862 	.uleb128	5
      000791 02                     863 	.db	2
      000792 00 00 82 16            864 	.dw	0,(Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$60)
      000796 03                     865 	.db	3
      000797 DE 01                  866 	.sleb128	222
      000799 01                     867 	.db	1
      00079A 00                     868 	.db	0
      00079B 05                     869 	.uleb128	5
      00079C 02                     870 	.db	2
      00079D 00 00 82 16            871 	.dw	0,(Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$62)
      0007A1 03                     872 	.db	3
      0007A2 05                     873 	.sleb128	5
      0007A3 01                     874 	.db	1
      0007A4 09                     875 	.db	9
      0007A5 00 01                  876 	.dw	1+Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$63-Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$62
      0007A7 00                     877 	.db	0
      0007A8 01                     878 	.uleb128	1
      0007A9 01                     879 	.db	1
      0007AA 00                     880 	.db	0
      0007AB 05                     881 	.uleb128	5
      0007AC 02                     882 	.db	2
      0007AD 00 00 82 17            883 	.dw	0,(Sstm8s_it$TIM1_CAP_COM_IRQHandler$65)
      0007B1 03                     884 	.db	3
      0007B2 EA 01                  885 	.sleb128	234
      0007B4 01                     886 	.db	1
      0007B5 00                     887 	.db	0
      0007B6 05                     888 	.uleb128	5
      0007B7 02                     889 	.db	2
      0007B8 00 00 82 17            890 	.dw	0,(Sstm8s_it$TIM1_CAP_COM_IRQHandler$67)
      0007BC 03                     891 	.db	3
      0007BD 05                     892 	.sleb128	5
      0007BE 01                     893 	.db	1
      0007BF 09                     894 	.db	9
      0007C0 00 01                  895 	.dw	1+Sstm8s_it$TIM1_CAP_COM_IRQHandler$68-Sstm8s_it$TIM1_CAP_COM_IRQHandler$67
      0007C2 00                     896 	.db	0
      0007C3 01                     897 	.uleb128	1
      0007C4 01                     898 	.db	1
      0007C5 00                     899 	.db	0
      0007C6 05                     900 	.uleb128	5
      0007C7 02                     901 	.db	2
      0007C8 00 00 82 18            902 	.dw	0,(Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$70)
      0007CC 03                     903 	.db	3
      0007CD 8F 02                  904 	.sleb128	271
      0007CF 01                     905 	.db	1
      0007D0 00                     906 	.db	0
      0007D1 05                     907 	.uleb128	5
      0007D2 02                     908 	.db	2
      0007D3 00 00 82 18            909 	.dw	0,(Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$72)
      0007D7 03                     910 	.db	3
      0007D8 05                     911 	.sleb128	5
      0007D9 01                     912 	.db	1
      0007DA 09                     913 	.db	9
      0007DB 00 01                  914 	.dw	1+Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$73-Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$72
      0007DD 00                     915 	.db	0
      0007DE 01                     916 	.uleb128	1
      0007DF 01                     917 	.db	1
      0007E0 00                     918 	.db	0
      0007E1 05                     919 	.uleb128	5
      0007E2 02                     920 	.db	2
      0007E3 00 00 82 19            921 	.dw	0,(Sstm8s_it$TIM2_CAP_COM_IRQHandler$75)
      0007E7 03                     922 	.db	3
      0007E8 9B 02                  923 	.sleb128	283
      0007EA 01                     924 	.db	1
      0007EB 00                     925 	.db	0
      0007EC 05                     926 	.uleb128	5
      0007ED 02                     927 	.db	2
      0007EE 00 00 82 19            928 	.dw	0,(Sstm8s_it$TIM2_CAP_COM_IRQHandler$77)
      0007F2 03                     929 	.db	3
      0007F3 05                     930 	.sleb128	5
      0007F4 01                     931 	.db	1
      0007F5 09                     932 	.db	9
      0007F6 00 01                  933 	.dw	1+Sstm8s_it$TIM2_CAP_COM_IRQHandler$78-Sstm8s_it$TIM2_CAP_COM_IRQHandler$77
      0007F8 00                     934 	.db	0
      0007F9 01                     935 	.uleb128	1
      0007FA 01                     936 	.db	1
      0007FB 00                     937 	.db	0
      0007FC 05                     938 	.uleb128	5
      0007FD 02                     939 	.db	2
      0007FE 00 00 82 1A            940 	.dw	0,(Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$80)
      000802 03                     941 	.db	3
      000803 AA 02                  942 	.sleb128	298
      000805 01                     943 	.db	1
      000806 00                     944 	.db	0
      000807 05                     945 	.uleb128	5
      000808 02                     946 	.db	2
      000809 00 00 82 1A            947 	.dw	0,(Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$82)
      00080D 03                     948 	.db	3
      00080E 05                     949 	.sleb128	5
      00080F 01                     950 	.db	1
      000810 09                     951 	.db	9
      000811 00 01                  952 	.dw	1+Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$83-Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$82
      000813 00                     953 	.db	0
      000814 01                     954 	.uleb128	1
      000815 01                     955 	.db	1
      000816 00                     956 	.db	0
      000817 05                     957 	.uleb128	5
      000818 02                     958 	.db	2
      000819 00 00 82 1B            959 	.dw	0,(Sstm8s_it$TIM3_CAP_COM_IRQHandler$85)
      00081D 03                     960 	.db	3
      00081E B6 02                  961 	.sleb128	310
      000820 01                     962 	.db	1
      000821 00                     963 	.db	0
      000822 05                     964 	.uleb128	5
      000823 02                     965 	.db	2
      000824 00 00 82 1B            966 	.dw	0,(Sstm8s_it$TIM3_CAP_COM_IRQHandler$87)
      000828 03                     967 	.db	3
      000829 05                     968 	.sleb128	5
      00082A 01                     969 	.db	1
      00082B 09                     970 	.db	9
      00082C 00 01                  971 	.dw	1+Sstm8s_it$TIM3_CAP_COM_IRQHandler$88-Sstm8s_it$TIM3_CAP_COM_IRQHandler$87
      00082E 00                     972 	.db	0
      00082F 01                     973 	.uleb128	1
      000830 01                     974 	.db	1
      000831 00                     975 	.db	0
      000832 05                     976 	.uleb128	5
      000833 02                     977 	.db	2
      000834 00 00 82 1C            978 	.dw	0,(Sstm8s_it$UART1_TX_IRQHandler$90)
      000838 03                     979 	.db	3
      000839 C5 02                  980 	.sleb128	325
      00083B 01                     981 	.db	1
      00083C 00                     982 	.db	0
      00083D 05                     983 	.uleb128	5
      00083E 02                     984 	.db	2
      00083F 00 00 82 1C            985 	.dw	0,(Sstm8s_it$UART1_TX_IRQHandler$92)
      000843 03                     986 	.db	3
      000844 05                     987 	.sleb128	5
      000845 01                     988 	.db	1
      000846 09                     989 	.db	9
      000847 00 01                  990 	.dw	1+Sstm8s_it$UART1_TX_IRQHandler$93-Sstm8s_it$UART1_TX_IRQHandler$92
      000849 00                     991 	.db	0
      00084A 01                     992 	.uleb128	1
      00084B 01                     993 	.db	1
      00084C 00                     994 	.db	0
      00084D 05                     995 	.uleb128	5
      00084E 02                     996 	.db	2
      00084F 00 00 82 1D            997 	.dw	0,(Sstm8s_it$UART1_RX_IRQHandler$95)
      000853 03                     998 	.db	3
      000854 D1 02                  999 	.sleb128	337
      000856 01                    1000 	.db	1
      000857 00                    1001 	.db	0
      000858 05                    1002 	.uleb128	5
      000859 02                    1003 	.db	2
      00085A 00 00 82 1D           1004 	.dw	0,(Sstm8s_it$UART1_RX_IRQHandler$97)
      00085E 03                    1005 	.db	3
      00085F 05                    1006 	.sleb128	5
      000860 01                    1007 	.db	1
      000861 09                    1008 	.db	9
      000862 00 01                 1009 	.dw	1+Sstm8s_it$UART1_RX_IRQHandler$98-Sstm8s_it$UART1_RX_IRQHandler$97
      000864 00                    1010 	.db	0
      000865 01                    1011 	.uleb128	1
      000866 01                    1012 	.db	1
      000867 00                    1013 	.db	0
      000868 05                    1014 	.uleb128	5
      000869 02                    1015 	.db	2
      00086A 00 00 82 1E           1016 	.dw	0,(Sstm8s_it$I2C_IRQHandler$100)
      00086E 03                    1017 	.db	3
      00086F DE 02                 1018 	.sleb128	350
      000871 01                    1019 	.db	1
      000872 00                    1020 	.db	0
      000873 05                    1021 	.uleb128	5
      000874 02                    1022 	.db	2
      000875 00 00 82 1E           1023 	.dw	0,(Sstm8s_it$I2C_IRQHandler$102)
      000879 03                    1024 	.db	3
      00087A 05                    1025 	.sleb128	5
      00087B 01                    1026 	.db	1
      00087C 09                    1027 	.db	9
      00087D 00 01                 1028 	.dw	1+Sstm8s_it$I2C_IRQHandler$103-Sstm8s_it$I2C_IRQHandler$102
      00087F 00                    1029 	.db	0
      000880 01                    1030 	.uleb128	1
      000881 01                    1031 	.db	1
      000882 00                    1032 	.db	0
      000883 05                    1033 	.uleb128	5
      000884 02                    1034 	.db	2
      000885 00 00 82 1F           1035 	.dw	0,(Sstm8s_it$UART3_TX_IRQHandler$105)
      000889 03                    1036 	.db	3
      00088A 85 03                 1037 	.sleb128	389
      00088C 01                    1038 	.db	1
      00088D 00                    1039 	.db	0
      00088E 05                    1040 	.uleb128	5
      00088F 02                    1041 	.db	2
      000890 00 00 82 1F           1042 	.dw	0,(Sstm8s_it$UART3_TX_IRQHandler$107)
      000894 03                    1043 	.db	3
      000895 05                    1044 	.sleb128	5
      000896 01                    1045 	.db	1
      000897 09                    1046 	.db	9
      000898 00 01                 1047 	.dw	1+Sstm8s_it$UART3_TX_IRQHandler$108-Sstm8s_it$UART3_TX_IRQHandler$107
      00089A 00                    1048 	.db	0
      00089B 01                    1049 	.uleb128	1
      00089C 01                    1050 	.db	1
      00089D 00                    1051 	.db	0
      00089E 05                    1052 	.uleb128	5
      00089F 02                    1053 	.db	2
      0008A0 00 00 82 20           1054 	.dw	0,(Sstm8s_it$UART3_RX_IRQHandler$110)
      0008A4 03                    1055 	.db	3
      0008A5 91 03                 1056 	.sleb128	401
      0008A7 01                    1057 	.db	1
      0008A8 00                    1058 	.db	0
      0008A9 05                    1059 	.uleb128	5
      0008AA 02                    1060 	.db	2
      0008AB 00 00 82 20           1061 	.dw	0,(Sstm8s_it$UART3_RX_IRQHandler$112)
      0008AF 03                    1062 	.db	3
      0008B0 05                    1063 	.sleb128	5
      0008B1 01                    1064 	.db	1
      0008B2 09                    1065 	.db	9
      0008B3 00 01                 1066 	.dw	1+Sstm8s_it$UART3_RX_IRQHandler$113-Sstm8s_it$UART3_RX_IRQHandler$112
      0008B5 00                    1067 	.db	0
      0008B6 01                    1068 	.uleb128	1
      0008B7 01                    1069 	.db	1
      0008B8 00                    1070 	.db	0
      0008B9 05                    1071 	.uleb128	5
      0008BA 02                    1072 	.db	2
      0008BB 00 00 82 21           1073 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$115)
      0008BF 03                    1074 	.db	3
      0008C0 9F 03                 1075 	.sleb128	415
      0008C2 01                    1076 	.db	1
      0008C3 00                    1077 	.db	0
      0008C4 05                    1078 	.uleb128	5
      0008C5 02                    1079 	.db	2
      0008C6 00 00 82 21           1080 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$117)
      0008CA 03                    1081 	.db	3
      0008CB 06                    1082 	.sleb128	6
      0008CC 01                    1083 	.db	1
      0008CD 00                    1084 	.db	0
      0008CE 05                    1085 	.uleb128	5
      0008CF 02                    1086 	.db	2
      0008D0 00 00 82 21           1087 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$118)
      0008D4 03                    1088 	.db	3
      0008D5 02                    1089 	.sleb128	2
      0008D6 01                    1090 	.db	1
      0008D7 09                    1091 	.db	9
      0008D8 00 01                 1092 	.dw	1+Sstm8s_it$ADC2_IRQHandler$119-Sstm8s_it$ADC2_IRQHandler$118
      0008DA 00                    1093 	.db	0
      0008DB 01                    1094 	.uleb128	1
      0008DC 01                    1095 	.db	1
      0008DD 00                    1096 	.db	0
      0008DE 05                    1097 	.uleb128	5
      0008DF 02                    1098 	.db	2
      0008E0 00 00 82 22           1099 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$121)
      0008E4 03                    1100 	.db	3
      0008E5 D8 03                 1101 	.sleb128	472
      0008E7 01                    1102 	.db	1
      0008E8 00                    1103 	.db	0
      0008E9 05                    1104 	.uleb128	5
      0008EA 02                    1105 	.db	2
      0008EB 00 00 82 23           1106 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$123)
      0008EF 03                    1107 	.db	3
      0008F0 02                    1108 	.sleb128	2
      0008F1 01                    1109 	.db	1
      0008F2 00                    1110 	.db	0
      0008F3 05                    1111 	.uleb128	5
      0008F4 02                    1112 	.db	2
      0008F5 00 00 82 28           1113 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$124)
      0008F9 03                    1114 	.db	3
      0008FA 01                    1115 	.sleb128	1
      0008FB 01                    1116 	.db	1
      0008FC 00                    1117 	.db	0
      0008FD 05                    1118 	.uleb128	5
      0008FE 02                    1119 	.db	2
      0008FF 00 00 82 3B           1120 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$125)
      000903 03                    1121 	.db	3
      000904 01                    1122 	.sleb128	1
      000905 01                    1123 	.db	1
      000906 09                    1124 	.db	9
      000907 00 01                 1125 	.dw	1+Sstm8s_it$TIM4_UPD_OVF_IRQHandler$126-Sstm8s_it$TIM4_UPD_OVF_IRQHandler$125
      000909 00                    1126 	.db	0
      00090A 01                    1127 	.uleb128	1
      00090B 01                    1128 	.db	1
      00090C 00                    1129 	.db	0
      00090D 05                    1130 	.uleb128	5
      00090E 02                    1131 	.db	2
      00090F 00 00 82 3C           1132 	.dw	0,(Sstm8s_it$EEPROM_EEC_IRQHandler$128)
      000913 03                    1133 	.db	3
      000914 E4 03                 1134 	.sleb128	484
      000916 01                    1135 	.db	1
      000917 00                    1136 	.db	0
      000918 05                    1137 	.uleb128	5
      000919 02                    1138 	.db	2
      00091A 00 00 82 3C           1139 	.dw	0,(Sstm8s_it$EEPROM_EEC_IRQHandler$130)
      00091E 03                    1140 	.db	3
      00091F 05                    1141 	.sleb128	5
      000920 01                    1142 	.db	1
      000921 09                    1143 	.db	9
      000922 00 01                 1144 	.dw	1+Sstm8s_it$EEPROM_EEC_IRQHandler$131-Sstm8s_it$EEPROM_EEC_IRQHandler$130
      000924 00                    1145 	.db	0
      000925 01                    1146 	.uleb128	1
      000926 01                    1147 	.db	1
      000927                       1148 Ldebug_line_end:
                                   1149 
                                   1150 	.area .debug_loc (NOLOAD)
      000304                       1151 Ldebug_loc_start:
      000304 00 00 82 3C           1152 	.dw	0,(Sstm8s_it$EEPROM_EEC_IRQHandler$129)
      000308 00 00 82 3D           1153 	.dw	0,(Sstm8s_it$EEPROM_EEC_IRQHandler$132)
      00030C 00 02                 1154 	.dw	2
      00030E 78                    1155 	.db	120
      00030F 01                    1156 	.sleb128	1
      000310 00 00 00 00           1157 	.dw	0,0
      000314 00 00 00 00           1158 	.dw	0,0
      000318 00 00 82 23           1159 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$122)
      00031C 00 00 82 3C           1160 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$127)
      000320 00 02                 1161 	.dw	2
      000322 78                    1162 	.db	120
      000323 01                    1163 	.sleb128	1
      000324 00 00 00 00           1164 	.dw	0,0
      000328 00 00 00 00           1165 	.dw	0,0
      00032C 00 00 82 21           1166 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$116)
      000330 00 00 82 22           1167 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$120)
      000334 00 02                 1168 	.dw	2
      000336 78                    1169 	.db	120
      000337 01                    1170 	.sleb128	1
      000338 00 00 00 00           1171 	.dw	0,0
      00033C 00 00 00 00           1172 	.dw	0,0
      000340 00 00 82 20           1173 	.dw	0,(Sstm8s_it$UART3_RX_IRQHandler$111)
      000344 00 00 82 21           1174 	.dw	0,(Sstm8s_it$UART3_RX_IRQHandler$114)
      000348 00 02                 1175 	.dw	2
      00034A 78                    1176 	.db	120
      00034B 01                    1177 	.sleb128	1
      00034C 00 00 00 00           1178 	.dw	0,0
      000350 00 00 00 00           1179 	.dw	0,0
      000354 00 00 82 1F           1180 	.dw	0,(Sstm8s_it$UART3_TX_IRQHandler$106)
      000358 00 00 82 20           1181 	.dw	0,(Sstm8s_it$UART3_TX_IRQHandler$109)
      00035C 00 02                 1182 	.dw	2
      00035E 78                    1183 	.db	120
      00035F 01                    1184 	.sleb128	1
      000360 00 00 00 00           1185 	.dw	0,0
      000364 00 00 00 00           1186 	.dw	0,0
      000368 00 00 82 1E           1187 	.dw	0,(Sstm8s_it$I2C_IRQHandler$101)
      00036C 00 00 82 1F           1188 	.dw	0,(Sstm8s_it$I2C_IRQHandler$104)
      000370 00 02                 1189 	.dw	2
      000372 78                    1190 	.db	120
      000373 01                    1191 	.sleb128	1
      000374 00 00 00 00           1192 	.dw	0,0
      000378 00 00 00 00           1193 	.dw	0,0
      00037C 00 00 82 1D           1194 	.dw	0,(Sstm8s_it$UART1_RX_IRQHandler$96)
      000380 00 00 82 1E           1195 	.dw	0,(Sstm8s_it$UART1_RX_IRQHandler$99)
      000384 00 02                 1196 	.dw	2
      000386 78                    1197 	.db	120
      000387 01                    1198 	.sleb128	1
      000388 00 00 00 00           1199 	.dw	0,0
      00038C 00 00 00 00           1200 	.dw	0,0
      000390 00 00 82 1C           1201 	.dw	0,(Sstm8s_it$UART1_TX_IRQHandler$91)
      000394 00 00 82 1D           1202 	.dw	0,(Sstm8s_it$UART1_TX_IRQHandler$94)
      000398 00 02                 1203 	.dw	2
      00039A 78                    1204 	.db	120
      00039B 01                    1205 	.sleb128	1
      00039C 00 00 00 00           1206 	.dw	0,0
      0003A0 00 00 00 00           1207 	.dw	0,0
      0003A4 00 00 82 1B           1208 	.dw	0,(Sstm8s_it$TIM3_CAP_COM_IRQHandler$86)
      0003A8 00 00 82 1C           1209 	.dw	0,(Sstm8s_it$TIM3_CAP_COM_IRQHandler$89)
      0003AC 00 02                 1210 	.dw	2
      0003AE 78                    1211 	.db	120
      0003AF 01                    1212 	.sleb128	1
      0003B0 00 00 00 00           1213 	.dw	0,0
      0003B4 00 00 00 00           1214 	.dw	0,0
      0003B8 00 00 82 1A           1215 	.dw	0,(Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$81)
      0003BC 00 00 82 1B           1216 	.dw	0,(Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$84)
      0003C0 00 02                 1217 	.dw	2
      0003C2 78                    1218 	.db	120
      0003C3 01                    1219 	.sleb128	1
      0003C4 00 00 00 00           1220 	.dw	0,0
      0003C8 00 00 00 00           1221 	.dw	0,0
      0003CC 00 00 82 19           1222 	.dw	0,(Sstm8s_it$TIM2_CAP_COM_IRQHandler$76)
      0003D0 00 00 82 1A           1223 	.dw	0,(Sstm8s_it$TIM2_CAP_COM_IRQHandler$79)
      0003D4 00 02                 1224 	.dw	2
      0003D6 78                    1225 	.db	120
      0003D7 01                    1226 	.sleb128	1
      0003D8 00 00 00 00           1227 	.dw	0,0
      0003DC 00 00 00 00           1228 	.dw	0,0
      0003E0 00 00 82 18           1229 	.dw	0,(Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$71)
      0003E4 00 00 82 19           1230 	.dw	0,(Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$74)
      0003E8 00 02                 1231 	.dw	2
      0003EA 78                    1232 	.db	120
      0003EB 01                    1233 	.sleb128	1
      0003EC 00 00 00 00           1234 	.dw	0,0
      0003F0 00 00 00 00           1235 	.dw	0,0
      0003F4 00 00 82 17           1236 	.dw	0,(Sstm8s_it$TIM1_CAP_COM_IRQHandler$66)
      0003F8 00 00 82 18           1237 	.dw	0,(Sstm8s_it$TIM1_CAP_COM_IRQHandler$69)
      0003FC 00 02                 1238 	.dw	2
      0003FE 78                    1239 	.db	120
      0003FF 01                    1240 	.sleb128	1
      000400 00 00 00 00           1241 	.dw	0,0
      000404 00 00 00 00           1242 	.dw	0,0
      000408 00 00 82 16           1243 	.dw	0,(Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$61)
      00040C 00 00 82 17           1244 	.dw	0,(Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$64)
      000410 00 02                 1245 	.dw	2
      000412 78                    1246 	.db	120
      000413 01                    1247 	.sleb128	1
      000414 00 00 00 00           1248 	.dw	0,0
      000418 00 00 00 00           1249 	.dw	0,0
      00041C 00 00 82 15           1250 	.dw	0,(Sstm8s_it$SPI_IRQHandler$56)
      000420 00 00 82 16           1251 	.dw	0,(Sstm8s_it$SPI_IRQHandler$59)
      000424 00 02                 1252 	.dw	2
      000426 78                    1253 	.db	120
      000427 01                    1254 	.sleb128	1
      000428 00 00 00 00           1255 	.dw	0,0
      00042C 00 00 00 00           1256 	.dw	0,0
      000430 00 00 82 14           1257 	.dw	0,(Sstm8s_it$CAN_TX_IRQHandler$51)
      000434 00 00 82 15           1258 	.dw	0,(Sstm8s_it$CAN_TX_IRQHandler$54)
      000438 00 02                 1259 	.dw	2
      00043A 78                    1260 	.db	120
      00043B 01                    1261 	.sleb128	1
      00043C 00 00 00 00           1262 	.dw	0,0
      000440 00 00 00 00           1263 	.dw	0,0
      000444 00 00 82 13           1264 	.dw	0,(Sstm8s_it$CAN_RX_IRQHandler$46)
      000448 00 00 82 14           1265 	.dw	0,(Sstm8s_it$CAN_RX_IRQHandler$49)
      00044C 00 02                 1266 	.dw	2
      00044E 78                    1267 	.db	120
      00044F 01                    1268 	.sleb128	1
      000450 00 00 00 00           1269 	.dw	0,0
      000454 00 00 00 00           1270 	.dw	0,0
      000458 00 00 82 12           1271 	.dw	0,(Sstm8s_it$EXTI_PORTE_IRQHandler$41)
      00045C 00 00 82 13           1272 	.dw	0,(Sstm8s_it$EXTI_PORTE_IRQHandler$44)
      000460 00 02                 1273 	.dw	2
      000462 78                    1274 	.db	120
      000463 01                    1275 	.sleb128	1
      000464 00 00 00 00           1276 	.dw	0,0
      000468 00 00 00 00           1277 	.dw	0,0
      00046C 00 00 82 11           1278 	.dw	0,(Sstm8s_it$EXTI_PORTD_IRQHandler$36)
      000470 00 00 82 12           1279 	.dw	0,(Sstm8s_it$EXTI_PORTD_IRQHandler$39)
      000474 00 02                 1280 	.dw	2
      000476 78                    1281 	.db	120
      000477 01                    1282 	.sleb128	1
      000478 00 00 00 00           1283 	.dw	0,0
      00047C 00 00 00 00           1284 	.dw	0,0
      000480 00 00 82 10           1285 	.dw	0,(Sstm8s_it$EXTI_PORTC_IRQHandler$31)
      000484 00 00 82 11           1286 	.dw	0,(Sstm8s_it$EXTI_PORTC_IRQHandler$34)
      000488 00 02                 1287 	.dw	2
      00048A 78                    1288 	.db	120
      00048B 01                    1289 	.sleb128	1
      00048C 00 00 00 00           1290 	.dw	0,0
      000490 00 00 00 00           1291 	.dw	0,0
      000494 00 00 82 0F           1292 	.dw	0,(Sstm8s_it$EXTI_PORTB_IRQHandler$26)
      000498 00 00 82 10           1293 	.dw	0,(Sstm8s_it$EXTI_PORTB_IRQHandler$29)
      00049C 00 02                 1294 	.dw	2
      00049E 78                    1295 	.db	120
      00049F 01                    1296 	.sleb128	1
      0004A0 00 00 00 00           1297 	.dw	0,0
      0004A4 00 00 00 00           1298 	.dw	0,0
      0004A8 00 00 82 0E           1299 	.dw	0,(Sstm8s_it$EXTI_PORTA_IRQHandler$21)
      0004AC 00 00 82 0F           1300 	.dw	0,(Sstm8s_it$EXTI_PORTA_IRQHandler$24)
      0004B0 00 02                 1301 	.dw	2
      0004B2 78                    1302 	.db	120
      0004B3 01                    1303 	.sleb128	1
      0004B4 00 00 00 00           1304 	.dw	0,0
      0004B8 00 00 00 00           1305 	.dw	0,0
      0004BC 00 00 82 0D           1306 	.dw	0,(Sstm8s_it$CLK_IRQHandler$16)
      0004C0 00 00 82 0E           1307 	.dw	0,(Sstm8s_it$CLK_IRQHandler$19)
      0004C4 00 02                 1308 	.dw	2
      0004C6 78                    1309 	.db	120
      0004C7 01                    1310 	.sleb128	1
      0004C8 00 00 00 00           1311 	.dw	0,0
      0004CC 00 00 00 00           1312 	.dw	0,0
      0004D0 00 00 82 0C           1313 	.dw	0,(Sstm8s_it$AWU_IRQHandler$11)
      0004D4 00 00 82 0D           1314 	.dw	0,(Sstm8s_it$AWU_IRQHandler$14)
      0004D8 00 02                 1315 	.dw	2
      0004DA 78                    1316 	.db	120
      0004DB 01                    1317 	.sleb128	1
      0004DC 00 00 00 00           1318 	.dw	0,0
      0004E0 00 00 00 00           1319 	.dw	0,0
      0004E4 00 00 82 0B           1320 	.dw	0,(Sstm8s_it$TLI_IRQHandler$6)
      0004E8 00 00 82 0C           1321 	.dw	0,(Sstm8s_it$TLI_IRQHandler$9)
      0004EC 00 02                 1322 	.dw	2
      0004EE 78                    1323 	.db	120
      0004EF 01                    1324 	.sleb128	1
      0004F0 00 00 00 00           1325 	.dw	0,0
      0004F4 00 00 00 00           1326 	.dw	0,0
      0004F8 00 00 82 0A           1327 	.dw	0,(Sstm8s_it$TRAP_IRQHandler$1)
      0004FC 00 00 82 0B           1328 	.dw	0,(Sstm8s_it$TRAP_IRQHandler$4)
      000500 00 02                 1329 	.dw	2
      000502 78                    1330 	.db	120
      000503 01                    1331 	.sleb128	1
      000504 00 00 00 00           1332 	.dw	0,0
      000508 00 00 00 00           1333 	.dw	0,0
                                   1334 
                                   1335 	.area .debug_abbrev (NOLOAD)
      000129                       1336 Ldebug_abbrev:
      000129 01                    1337 	.uleb128	1
      00012A 11                    1338 	.uleb128	17
      00012B 01                    1339 	.db	1
      00012C 03                    1340 	.uleb128	3
      00012D 08                    1341 	.uleb128	8
      00012E 10                    1342 	.uleb128	16
      00012F 06                    1343 	.uleb128	6
      000130 13                    1344 	.uleb128	19
      000131 0B                    1345 	.uleb128	11
      000132 25                    1346 	.uleb128	37
      000133 08                    1347 	.uleb128	8
      000134 00                    1348 	.uleb128	0
      000135 00                    1349 	.uleb128	0
      000136 02                    1350 	.uleb128	2
      000137 2E                    1351 	.uleb128	46
      000138 00                    1352 	.db	0
      000139 03                    1353 	.uleb128	3
      00013A 08                    1354 	.uleb128	8
      00013B 11                    1355 	.uleb128	17
      00013C 01                    1356 	.uleb128	1
      00013D 12                    1357 	.uleb128	18
      00013E 01                    1358 	.uleb128	1
      00013F 36                    1359 	.uleb128	54
      000140 0B                    1360 	.uleb128	11
      000141 3F                    1361 	.uleb128	63
      000142 0C                    1362 	.uleb128	12
      000143 40                    1363 	.uleb128	64
      000144 06                    1364 	.uleb128	6
      000145 00                    1365 	.uleb128	0
      000146 00                    1366 	.uleb128	0
      000147 03                    1367 	.uleb128	3
      000148 24                    1368 	.uleb128	36
      000149 00                    1369 	.db	0
      00014A 03                    1370 	.uleb128	3
      00014B 08                    1371 	.uleb128	8
      00014C 0B                    1372 	.uleb128	11
      00014D 0B                    1373 	.uleb128	11
      00014E 3E                    1374 	.uleb128	62
      00014F 0B                    1375 	.uleb128	11
      000150 00                    1376 	.uleb128	0
      000151 00                    1377 	.uleb128	0
      000152 04                    1378 	.uleb128	4
      000153 35                    1379 	.uleb128	53
      000154 00                    1380 	.db	0
      000155 49                    1381 	.uleb128	73
      000156 13                    1382 	.uleb128	19
      000157 00                    1383 	.uleb128	0
      000158 00                    1384 	.uleb128	0
      000159 05                    1385 	.uleb128	5
      00015A 34                    1386 	.uleb128	52
      00015B 00                    1387 	.db	0
      00015C 02                    1388 	.uleb128	2
      00015D 0A                    1389 	.uleb128	10
      00015E 03                    1390 	.uleb128	3
      00015F 08                    1391 	.uleb128	8
      000160 3C                    1392 	.uleb128	60
      000161 0C                    1393 	.uleb128	12
      000162 3F                    1394 	.uleb128	63
      000163 0C                    1395 	.uleb128	12
      000164 49                    1396 	.uleb128	73
      000165 13                    1397 	.uleb128	19
      000166 00                    1398 	.uleb128	0
      000167 00                    1399 	.uleb128	0
      000168 00                    1400 	.uleb128	0
                                   1401 
                                   1402 	.area .debug_info (NOLOAD)
      000532 00 00 04 09           1403 	.dw	0,Ldebug_info_end-Ldebug_info_start
      000536                       1404 Ldebug_info_start:
      000536 00 02                 1405 	.dw	2
      000538 00 00 01 29           1406 	.dw	0,(Ldebug_abbrev)
      00053C 04                    1407 	.db	4
      00053D 01                    1408 	.uleb128	1
      00053E 2E 2F 73 72 63 2F 73  1409 	.ascii "./src/stm8s_it.c"
             74 6D 38 73 5F 69 74
             2E 63
      00054E 00                    1410 	.db	0
      00054F 00 00 05 4D           1411 	.dw	0,(Ldebug_line_start+-4)
      000553 01                    1412 	.db	1
      000554 53 44 43 43 20 76 65  1413 	.ascii "SDCC version 4.4.0 #14620"
             72 73 69 6F 6E 20 34
             2E 34 2E 30 20 23 31
             34 36 32 30
      00056D 00                    1414 	.db	0
      00056E 02                    1415 	.uleb128	2
      00056F 54 52 41 50 5F 49 52  1416 	.ascii "TRAP_IRQHandler"
             51 48 61 6E 64 6C 65
             72
      00057E 00                    1417 	.db	0
      00057F 00 00 82 0A           1418 	.dw	0,(_TRAP_IRQHandler)
      000583 00 00 82 0B           1419 	.dw	0,(XG$TRAP_IRQHandler$0$0+1)
      000587 03                    1420 	.db	3
      000588 01                    1421 	.db	1
      000589 00 00 04 F8           1422 	.dw	0,(Ldebug_loc_start+500)
      00058D 02                    1423 	.uleb128	2
      00058E 54 4C 49 5F 49 52 51  1424 	.ascii "TLI_IRQHandler"
             48 61 6E 64 6C 65 72
      00059C 00                    1425 	.db	0
      00059D 00 00 82 0B           1426 	.dw	0,(_TLI_IRQHandler)
      0005A1 00 00 82 0C           1427 	.dw	0,(XG$TLI_IRQHandler$0$0+1)
      0005A5 03                    1428 	.db	3
      0005A6 01                    1429 	.db	1
      0005A7 00 00 04 E4           1430 	.dw	0,(Ldebug_loc_start+480)
      0005AB 02                    1431 	.uleb128	2
      0005AC 41 57 55 5F 49 52 51  1432 	.ascii "AWU_IRQHandler"
             48 61 6E 64 6C 65 72
      0005BA 00                    1433 	.db	0
      0005BB 00 00 82 0C           1434 	.dw	0,(_AWU_IRQHandler)
      0005BF 00 00 82 0D           1435 	.dw	0,(XG$AWU_IRQHandler$0$0+1)
      0005C3 03                    1436 	.db	3
      0005C4 01                    1437 	.db	1
      0005C5 00 00 04 D0           1438 	.dw	0,(Ldebug_loc_start+460)
      0005C9 02                    1439 	.uleb128	2
      0005CA 43 4C 4B 5F 49 52 51  1440 	.ascii "CLK_IRQHandler"
             48 61 6E 64 6C 65 72
      0005D8 00                    1441 	.db	0
      0005D9 00 00 82 0D           1442 	.dw	0,(_CLK_IRQHandler)
      0005DD 00 00 82 0E           1443 	.dw	0,(XG$CLK_IRQHandler$0$0+1)
      0005E1 03                    1444 	.db	3
      0005E2 01                    1445 	.db	1
      0005E3 00 00 04 BC           1446 	.dw	0,(Ldebug_loc_start+440)
      0005E7 02                    1447 	.uleb128	2
      0005E8 45 58 54 49 5F 50 4F  1448 	.ascii "EXTI_PORTA_IRQHandler"
             52 54 41 5F 49 52 51
             48 61 6E 64 6C 65 72
      0005FD 00                    1449 	.db	0
      0005FE 00 00 82 0E           1450 	.dw	0,(_EXTI_PORTA_IRQHandler)
      000602 00 00 82 0F           1451 	.dw	0,(XG$EXTI_PORTA_IRQHandler$0$0+1)
      000606 03                    1452 	.db	3
      000607 01                    1453 	.db	1
      000608 00 00 04 A8           1454 	.dw	0,(Ldebug_loc_start+420)
      00060C 02                    1455 	.uleb128	2
      00060D 45 58 54 49 5F 50 4F  1456 	.ascii "EXTI_PORTB_IRQHandler"
             52 54 42 5F 49 52 51
             48 61 6E 64 6C 65 72
      000622 00                    1457 	.db	0
      000623 00 00 82 0F           1458 	.dw	0,(_EXTI_PORTB_IRQHandler)
      000627 00 00 82 10           1459 	.dw	0,(XG$EXTI_PORTB_IRQHandler$0$0+1)
      00062B 03                    1460 	.db	3
      00062C 01                    1461 	.db	1
      00062D 00 00 04 94           1462 	.dw	0,(Ldebug_loc_start+400)
      000631 02                    1463 	.uleb128	2
      000632 45 58 54 49 5F 50 4F  1464 	.ascii "EXTI_PORTC_IRQHandler"
             52 54 43 5F 49 52 51
             48 61 6E 64 6C 65 72
      000647 00                    1465 	.db	0
      000648 00 00 82 10           1466 	.dw	0,(_EXTI_PORTC_IRQHandler)
      00064C 00 00 82 11           1467 	.dw	0,(XG$EXTI_PORTC_IRQHandler$0$0+1)
      000650 03                    1468 	.db	3
      000651 01                    1469 	.db	1
      000652 00 00 04 80           1470 	.dw	0,(Ldebug_loc_start+380)
      000656 02                    1471 	.uleb128	2
      000657 45 58 54 49 5F 50 4F  1472 	.ascii "EXTI_PORTD_IRQHandler"
             52 54 44 5F 49 52 51
             48 61 6E 64 6C 65 72
      00066C 00                    1473 	.db	0
      00066D 00 00 82 11           1474 	.dw	0,(_EXTI_PORTD_IRQHandler)
      000671 00 00 82 12           1475 	.dw	0,(XG$EXTI_PORTD_IRQHandler$0$0+1)
      000675 03                    1476 	.db	3
      000676 01                    1477 	.db	1
      000677 00 00 04 6C           1478 	.dw	0,(Ldebug_loc_start+360)
      00067B 02                    1479 	.uleb128	2
      00067C 45 58 54 49 5F 50 4F  1480 	.ascii "EXTI_PORTE_IRQHandler"
             52 54 45 5F 49 52 51
             48 61 6E 64 6C 65 72
      000691 00                    1481 	.db	0
      000692 00 00 82 12           1482 	.dw	0,(_EXTI_PORTE_IRQHandler)
      000696 00 00 82 13           1483 	.dw	0,(XG$EXTI_PORTE_IRQHandler$0$0+1)
      00069A 03                    1484 	.db	3
      00069B 01                    1485 	.db	1
      00069C 00 00 04 58           1486 	.dw	0,(Ldebug_loc_start+340)
      0006A0 02                    1487 	.uleb128	2
      0006A1 43 41 4E 5F 52 58 5F  1488 	.ascii "CAN_RX_IRQHandler"
             49 52 51 48 61 6E 64
             6C 65 72
      0006B2 00                    1489 	.db	0
      0006B3 00 00 82 13           1490 	.dw	0,(_CAN_RX_IRQHandler)
      0006B7 00 00 82 14           1491 	.dw	0,(XG$CAN_RX_IRQHandler$0$0+1)
      0006BB 03                    1492 	.db	3
      0006BC 01                    1493 	.db	1
      0006BD 00 00 04 44           1494 	.dw	0,(Ldebug_loc_start+320)
      0006C1 02                    1495 	.uleb128	2
      0006C2 43 41 4E 5F 54 58 5F  1496 	.ascii "CAN_TX_IRQHandler"
             49 52 51 48 61 6E 64
             6C 65 72
      0006D3 00                    1497 	.db	0
      0006D4 00 00 82 14           1498 	.dw	0,(_CAN_TX_IRQHandler)
      0006D8 00 00 82 15           1499 	.dw	0,(XG$CAN_TX_IRQHandler$0$0+1)
      0006DC 03                    1500 	.db	3
      0006DD 01                    1501 	.db	1
      0006DE 00 00 04 30           1502 	.dw	0,(Ldebug_loc_start+300)
      0006E2 02                    1503 	.uleb128	2
      0006E3 53 50 49 5F 49 52 51  1504 	.ascii "SPI_IRQHandler"
             48 61 6E 64 6C 65 72
      0006F1 00                    1505 	.db	0
      0006F2 00 00 82 15           1506 	.dw	0,(_SPI_IRQHandler)
      0006F6 00 00 82 16           1507 	.dw	0,(XG$SPI_IRQHandler$0$0+1)
      0006FA 03                    1508 	.db	3
      0006FB 01                    1509 	.db	1
      0006FC 00 00 04 1C           1510 	.dw	0,(Ldebug_loc_start+280)
      000700 02                    1511 	.uleb128	2
      000701 54 49 4D 31 5F 55 50  1512 	.ascii "TIM1_UPD_OVF_TRG_BRK_IRQHandler"
             44 5F 4F 56 46 5F 54
             52 47 5F 42 52 4B 5F
             49 52 51 48 61 6E 64
             6C 65 72
      000720 00                    1513 	.db	0
      000721 00 00 82 16           1514 	.dw	0,(_TIM1_UPD_OVF_TRG_BRK_IRQHandler)
      000725 00 00 82 17           1515 	.dw	0,(XG$TIM1_UPD_OVF_TRG_BRK_IRQHandler$0$0+1)
      000729 03                    1516 	.db	3
      00072A 01                    1517 	.db	1
      00072B 00 00 04 08           1518 	.dw	0,(Ldebug_loc_start+260)
      00072F 02                    1519 	.uleb128	2
      000730 54 49 4D 31 5F 43 41  1520 	.ascii "TIM1_CAP_COM_IRQHandler"
             50 5F 43 4F 4D 5F 49
             52 51 48 61 6E 64 6C
             65 72
      000747 00                    1521 	.db	0
      000748 00 00 82 17           1522 	.dw	0,(_TIM1_CAP_COM_IRQHandler)
      00074C 00 00 82 18           1523 	.dw	0,(XG$TIM1_CAP_COM_IRQHandler$0$0+1)
      000750 03                    1524 	.db	3
      000751 01                    1525 	.db	1
      000752 00 00 03 F4           1526 	.dw	0,(Ldebug_loc_start+240)
      000756 02                    1527 	.uleb128	2
      000757 54 49 4D 32 5F 55 50  1528 	.ascii "TIM2_UPD_OVF_BRK_IRQHandler"
             44 5F 4F 56 46 5F 42
             52 4B 5F 49 52 51 48
             61 6E 64 6C 65 72
      000772 00                    1529 	.db	0
      000773 00 00 82 18           1530 	.dw	0,(_TIM2_UPD_OVF_BRK_IRQHandler)
      000777 00 00 82 19           1531 	.dw	0,(XG$TIM2_UPD_OVF_BRK_IRQHandler$0$0+1)
      00077B 03                    1532 	.db	3
      00077C 01                    1533 	.db	1
      00077D 00 00 03 E0           1534 	.dw	0,(Ldebug_loc_start+220)
      000781 02                    1535 	.uleb128	2
      000782 54 49 4D 32 5F 43 41  1536 	.ascii "TIM2_CAP_COM_IRQHandler"
             50 5F 43 4F 4D 5F 49
             52 51 48 61 6E 64 6C
             65 72
      000799 00                    1537 	.db	0
      00079A 00 00 82 19           1538 	.dw	0,(_TIM2_CAP_COM_IRQHandler)
      00079E 00 00 82 1A           1539 	.dw	0,(XG$TIM2_CAP_COM_IRQHandler$0$0+1)
      0007A2 03                    1540 	.db	3
      0007A3 01                    1541 	.db	1
      0007A4 00 00 03 CC           1542 	.dw	0,(Ldebug_loc_start+200)
      0007A8 02                    1543 	.uleb128	2
      0007A9 54 49 4D 33 5F 55 50  1544 	.ascii "TIM3_UPD_OVF_BRK_IRQHandler"
             44 5F 4F 56 46 5F 42
             52 4B 5F 49 52 51 48
             61 6E 64 6C 65 72
      0007C4 00                    1545 	.db	0
      0007C5 00 00 82 1A           1546 	.dw	0,(_TIM3_UPD_OVF_BRK_IRQHandler)
      0007C9 00 00 82 1B           1547 	.dw	0,(XG$TIM3_UPD_OVF_BRK_IRQHandler$0$0+1)
      0007CD 03                    1548 	.db	3
      0007CE 01                    1549 	.db	1
      0007CF 00 00 03 B8           1550 	.dw	0,(Ldebug_loc_start+180)
      0007D3 02                    1551 	.uleb128	2
      0007D4 54 49 4D 33 5F 43 41  1552 	.ascii "TIM3_CAP_COM_IRQHandler"
             50 5F 43 4F 4D 5F 49
             52 51 48 61 6E 64 6C
             65 72
      0007EB 00                    1553 	.db	0
      0007EC 00 00 82 1B           1554 	.dw	0,(_TIM3_CAP_COM_IRQHandler)
      0007F0 00 00 82 1C           1555 	.dw	0,(XG$TIM3_CAP_COM_IRQHandler$0$0+1)
      0007F4 03                    1556 	.db	3
      0007F5 01                    1557 	.db	1
      0007F6 00 00 03 A4           1558 	.dw	0,(Ldebug_loc_start+160)
      0007FA 02                    1559 	.uleb128	2
      0007FB 55 41 52 54 31 5F 54  1560 	.ascii "UART1_TX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      00080E 00                    1561 	.db	0
      00080F 00 00 82 1C           1562 	.dw	0,(_UART1_TX_IRQHandler)
      000813 00 00 82 1D           1563 	.dw	0,(XG$UART1_TX_IRQHandler$0$0+1)
      000817 03                    1564 	.db	3
      000818 01                    1565 	.db	1
      000819 00 00 03 90           1566 	.dw	0,(Ldebug_loc_start+140)
      00081D 02                    1567 	.uleb128	2
      00081E 55 41 52 54 31 5F 52  1568 	.ascii "UART1_RX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      000831 00                    1569 	.db	0
      000832 00 00 82 1D           1570 	.dw	0,(_UART1_RX_IRQHandler)
      000836 00 00 82 1E           1571 	.dw	0,(XG$UART1_RX_IRQHandler$0$0+1)
      00083A 03                    1572 	.db	3
      00083B 01                    1573 	.db	1
      00083C 00 00 03 7C           1574 	.dw	0,(Ldebug_loc_start+120)
      000840 02                    1575 	.uleb128	2
      000841 49 32 43 5F 49 52 51  1576 	.ascii "I2C_IRQHandler"
             48 61 6E 64 6C 65 72
      00084F 00                    1577 	.db	0
      000850 00 00 82 1E           1578 	.dw	0,(_I2C_IRQHandler)
      000854 00 00 82 1F           1579 	.dw	0,(XG$I2C_IRQHandler$0$0+1)
      000858 03                    1580 	.db	3
      000859 01                    1581 	.db	1
      00085A 00 00 03 68           1582 	.dw	0,(Ldebug_loc_start+100)
      00085E 02                    1583 	.uleb128	2
      00085F 55 41 52 54 33 5F 54  1584 	.ascii "UART3_TX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      000872 00                    1585 	.db	0
      000873 00 00 82 1F           1586 	.dw	0,(_UART3_TX_IRQHandler)
      000877 00 00 82 20           1587 	.dw	0,(XG$UART3_TX_IRQHandler$0$0+1)
      00087B 03                    1588 	.db	3
      00087C 01                    1589 	.db	1
      00087D 00 00 03 54           1590 	.dw	0,(Ldebug_loc_start+80)
      000881 02                    1591 	.uleb128	2
      000882 55 41 52 54 33 5F 52  1592 	.ascii "UART3_RX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      000895 00                    1593 	.db	0
      000896 00 00 82 20           1594 	.dw	0,(_UART3_RX_IRQHandler)
      00089A 00 00 82 21           1595 	.dw	0,(XG$UART3_RX_IRQHandler$0$0+1)
      00089E 03                    1596 	.db	3
      00089F 01                    1597 	.db	1
      0008A0 00 00 03 40           1598 	.dw	0,(Ldebug_loc_start+60)
      0008A4 02                    1599 	.uleb128	2
      0008A5 41 44 43 32 5F 49 52  1600 	.ascii "ADC2_IRQHandler"
             51 48 61 6E 64 6C 65
             72
      0008B4 00                    1601 	.db	0
      0008B5 00 00 82 21           1602 	.dw	0,(_ADC2_IRQHandler)
      0008B9 00 00 82 22           1603 	.dw	0,(XG$ADC2_IRQHandler$0$0+1)
      0008BD 03                    1604 	.db	3
      0008BE 01                    1605 	.db	1
      0008BF 00 00 03 2C           1606 	.dw	0,(Ldebug_loc_start+40)
      0008C3 02                    1607 	.uleb128	2
      0008C4 54 49 4D 34 5F 55 50  1608 	.ascii "TIM4_UPD_OVF_IRQHandler"
             44 5F 4F 56 46 5F 49
             52 51 48 61 6E 64 6C
             65 72
      0008DB 00                    1609 	.db	0
      0008DC 00 00 82 22           1610 	.dw	0,(_TIM4_UPD_OVF_IRQHandler)
      0008E0 00 00 82 3C           1611 	.dw	0,(XG$TIM4_UPD_OVF_IRQHandler$0$0+1)
      0008E4 03                    1612 	.db	3
      0008E5 01                    1613 	.db	1
      0008E6 00 00 03 18           1614 	.dw	0,(Ldebug_loc_start+20)
      0008EA 02                    1615 	.uleb128	2
      0008EB 45 45 50 52 4F 4D 5F  1616 	.ascii "EEPROM_EEC_IRQHandler"
             45 45 43 5F 49 52 51
             48 61 6E 64 6C 65 72
      000900 00                    1617 	.db	0
      000901 00 00 82 3C           1618 	.dw	0,(_EEPROM_EEC_IRQHandler)
      000905 00 00 82 3D           1619 	.dw	0,(XG$EEPROM_EEC_IRQHandler$0$0+1)
      000909 03                    1620 	.db	3
      00090A 01                    1621 	.db	1
      00090B 00 00 03 04           1622 	.dw	0,(Ldebug_loc_start)
      00090F 03                    1623 	.uleb128	3
      000910 75 6E 73 69 67 6E 65  1624 	.ascii "unsigned long"
             64 20 6C 6F 6E 67
      00091D 00                    1625 	.db	0
      00091E 04                    1626 	.db	4
      00091F 07                    1627 	.db	7
      000920 04                    1628 	.uleb128	4
      000921 00 00 03 DD           1629 	.dw	0,989
      000925 05                    1630 	.uleb128	5
      000926 05                    1631 	.db	5
      000927 03                    1632 	.db	3
      000928 00 00 00 01           1633 	.dw	0,(_miliseconds)
      00092C 6D 69 6C 69 73 65 63  1634 	.ascii "miliseconds"
             6F 6E 64 73
      000937 00                    1635 	.db	0
      000938 01                    1636 	.db	1
      000939 01                    1637 	.db	1
      00093A 00 00 03 EE           1638 	.dw	0,1006
      00093E 00                    1639 	.uleb128	0
      00093F                       1640 Ldebug_info_end:
                                   1641 
                                   1642 	.area .debug_pubnames (NOLOAD)
      00008B 00 00 02 A1           1643 	.dw	0,Ldebug_pubnames_end-Ldebug_pubnames_start
      00008F                       1644 Ldebug_pubnames_start:
      00008F 00 02                 1645 	.dw	2
      000091 00 00 05 32           1646 	.dw	0,(Ldebug_info_start-4)
      000095 00 00 04 0D           1647 	.dw	0,4+Ldebug_info_end-Ldebug_info_start
      000099 00 00 00 3C           1648 	.dw	0,60
      00009D 54 52 41 50 5F 49 52  1649 	.ascii "TRAP_IRQHandler"
             51 48 61 6E 64 6C 65
             72
      0000AC 00                    1650 	.db	0
      0000AD 00 00 00 5B           1651 	.dw	0,91
      0000B1 54 4C 49 5F 49 52 51  1652 	.ascii "TLI_IRQHandler"
             48 61 6E 64 6C 65 72
      0000BF 00                    1653 	.db	0
      0000C0 00 00 00 79           1654 	.dw	0,121
      0000C4 41 57 55 5F 49 52 51  1655 	.ascii "AWU_IRQHandler"
             48 61 6E 64 6C 65 72
      0000D2 00                    1656 	.db	0
      0000D3 00 00 00 97           1657 	.dw	0,151
      0000D7 43 4C 4B 5F 49 52 51  1658 	.ascii "CLK_IRQHandler"
             48 61 6E 64 6C 65 72
      0000E5 00                    1659 	.db	0
      0000E6 00 00 00 B5           1660 	.dw	0,181
      0000EA 45 58 54 49 5F 50 4F  1661 	.ascii "EXTI_PORTA_IRQHandler"
             52 54 41 5F 49 52 51
             48 61 6E 64 6C 65 72
      0000FF 00                    1662 	.db	0
      000100 00 00 00 DA           1663 	.dw	0,218
      000104 45 58 54 49 5F 50 4F  1664 	.ascii "EXTI_PORTB_IRQHandler"
             52 54 42 5F 49 52 51
             48 61 6E 64 6C 65 72
      000119 00                    1665 	.db	0
      00011A 00 00 00 FF           1666 	.dw	0,255
      00011E 45 58 54 49 5F 50 4F  1667 	.ascii "EXTI_PORTC_IRQHandler"
             52 54 43 5F 49 52 51
             48 61 6E 64 6C 65 72
      000133 00                    1668 	.db	0
      000134 00 00 01 24           1669 	.dw	0,292
      000138 45 58 54 49 5F 50 4F  1670 	.ascii "EXTI_PORTD_IRQHandler"
             52 54 44 5F 49 52 51
             48 61 6E 64 6C 65 72
      00014D 00                    1671 	.db	0
      00014E 00 00 01 49           1672 	.dw	0,329
      000152 45 58 54 49 5F 50 4F  1673 	.ascii "EXTI_PORTE_IRQHandler"
             52 54 45 5F 49 52 51
             48 61 6E 64 6C 65 72
      000167 00                    1674 	.db	0
      000168 00 00 01 6E           1675 	.dw	0,366
      00016C 43 41 4E 5F 52 58 5F  1676 	.ascii "CAN_RX_IRQHandler"
             49 52 51 48 61 6E 64
             6C 65 72
      00017D 00                    1677 	.db	0
      00017E 00 00 01 8F           1678 	.dw	0,399
      000182 43 41 4E 5F 54 58 5F  1679 	.ascii "CAN_TX_IRQHandler"
             49 52 51 48 61 6E 64
             6C 65 72
      000193 00                    1680 	.db	0
      000194 00 00 01 B0           1681 	.dw	0,432
      000198 53 50 49 5F 49 52 51  1682 	.ascii "SPI_IRQHandler"
             48 61 6E 64 6C 65 72
      0001A6 00                    1683 	.db	0
      0001A7 00 00 01 CE           1684 	.dw	0,462
      0001AB 54 49 4D 31 5F 55 50  1685 	.ascii "TIM1_UPD_OVF_TRG_BRK_IRQHandler"
             44 5F 4F 56 46 5F 54
             52 47 5F 42 52 4B 5F
             49 52 51 48 61 6E 64
             6C 65 72
      0001CA 00                    1686 	.db	0
      0001CB 00 00 01 FD           1687 	.dw	0,509
      0001CF 54 49 4D 31 5F 43 41  1688 	.ascii "TIM1_CAP_COM_IRQHandler"
             50 5F 43 4F 4D 5F 49
             52 51 48 61 6E 64 6C
             65 72
      0001E6 00                    1689 	.db	0
      0001E7 00 00 02 24           1690 	.dw	0,548
      0001EB 54 49 4D 32 5F 55 50  1691 	.ascii "TIM2_UPD_OVF_BRK_IRQHandler"
             44 5F 4F 56 46 5F 42
             52 4B 5F 49 52 51 48
             61 6E 64 6C 65 72
      000206 00                    1692 	.db	0
      000207 00 00 02 4F           1693 	.dw	0,591
      00020B 54 49 4D 32 5F 43 41  1694 	.ascii "TIM2_CAP_COM_IRQHandler"
             50 5F 43 4F 4D 5F 49
             52 51 48 61 6E 64 6C
             65 72
      000222 00                    1695 	.db	0
      000223 00 00 02 76           1696 	.dw	0,630
      000227 54 49 4D 33 5F 55 50  1697 	.ascii "TIM3_UPD_OVF_BRK_IRQHandler"
             44 5F 4F 56 46 5F 42
             52 4B 5F 49 52 51 48
             61 6E 64 6C 65 72
      000242 00                    1698 	.db	0
      000243 00 00 02 A1           1699 	.dw	0,673
      000247 54 49 4D 33 5F 43 41  1700 	.ascii "TIM3_CAP_COM_IRQHandler"
             50 5F 43 4F 4D 5F 49
             52 51 48 61 6E 64 6C
             65 72
      00025E 00                    1701 	.db	0
      00025F 00 00 02 C8           1702 	.dw	0,712
      000263 55 41 52 54 31 5F 54  1703 	.ascii "UART1_TX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      000276 00                    1704 	.db	0
      000277 00 00 02 EB           1705 	.dw	0,747
      00027B 55 41 52 54 31 5F 52  1706 	.ascii "UART1_RX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      00028E 00                    1707 	.db	0
      00028F 00 00 03 0E           1708 	.dw	0,782
      000293 49 32 43 5F 49 52 51  1709 	.ascii "I2C_IRQHandler"
             48 61 6E 64 6C 65 72
      0002A1 00                    1710 	.db	0
      0002A2 00 00 03 2C           1711 	.dw	0,812
      0002A6 55 41 52 54 33 5F 54  1712 	.ascii "UART3_TX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      0002B9 00                    1713 	.db	0
      0002BA 00 00 03 4F           1714 	.dw	0,847
      0002BE 55 41 52 54 33 5F 52  1715 	.ascii "UART3_RX_IRQHandler"
             58 5F 49 52 51 48 61
             6E 64 6C 65 72
      0002D1 00                    1716 	.db	0
      0002D2 00 00 03 72           1717 	.dw	0,882
      0002D6 41 44 43 32 5F 49 52  1718 	.ascii "ADC2_IRQHandler"
             51 48 61 6E 64 6C 65
             72
      0002E5 00                    1719 	.db	0
      0002E6 00 00 03 91           1720 	.dw	0,913
      0002EA 54 49 4D 34 5F 55 50  1721 	.ascii "TIM4_UPD_OVF_IRQHandler"
             44 5F 4F 56 46 5F 49
             52 51 48 61 6E 64 6C
             65 72
      000301 00                    1722 	.db	0
      000302 00 00 03 B8           1723 	.dw	0,952
      000306 45 45 50 52 4F 4D 5F  1724 	.ascii "EEPROM_EEC_IRQHandler"
             45 45 43 5F 49 52 51
             48 61 6E 64 6C 65 72
      00031B 00                    1725 	.db	0
      00031C 00 00 03 F3           1726 	.dw	0,1011
      000320 6D 69 6C 69 73 65 63  1727 	.ascii "miliseconds"
             6F 6E 64 73
      00032B 00                    1728 	.db	0
      00032C 00 00 00 00           1729 	.dw	0,0
      000330                       1730 Ldebug_pubnames_end:
                                   1731 
                                   1732 	.area .debug_frame (NOLOAD)
      0002D0 00 00                 1733 	.dw	0
      0002D2 00 10                 1734 	.dw	Ldebug_CIE0_end-Ldebug_CIE0_start
      0002D4                       1735 Ldebug_CIE0_start:
      0002D4 FF FF                 1736 	.dw	0xffff
      0002D6 FF FF                 1737 	.dw	0xffff
      0002D8 01                    1738 	.db	1
      0002D9 00                    1739 	.db	0
      0002DA 01                    1740 	.uleb128	1
      0002DB 7F                    1741 	.sleb128	-1
      0002DC 09                    1742 	.db	9
      0002DD 0C                    1743 	.db	12
      0002DE 08                    1744 	.uleb128	8
      0002DF 09                    1745 	.uleb128	9
      0002E0 89                    1746 	.db	137
      0002E1 01                    1747 	.uleb128	1
      0002E2 00                    1748 	.db	0
      0002E3 00                    1749 	.db	0
      0002E4                       1750 Ldebug_CIE0_end:
      0002E4 00 00 00 14           1751 	.dw	0,20
      0002E8 00 00 02 D0           1752 	.dw	0,(Ldebug_CIE0_start-4)
      0002EC 00 00 82 3C           1753 	.dw	0,(Sstm8s_it$EEPROM_EEC_IRQHandler$129)	;initial loc
      0002F0 00 00 00 01           1754 	.dw	0,Sstm8s_it$EEPROM_EEC_IRQHandler$132-Sstm8s_it$EEPROM_EEC_IRQHandler$129
      0002F4 01                    1755 	.db	1
      0002F5 00 00 82 3C           1756 	.dw	0,(Sstm8s_it$EEPROM_EEC_IRQHandler$129)
      0002F9 0E                    1757 	.db	14
      0002FA 09                    1758 	.uleb128	9
      0002FB 00                    1759 	.db	0
                                   1760 
                                   1761 	.area .debug_frame (NOLOAD)
      0002FC 00 00                 1762 	.dw	0
      0002FE 00 10                 1763 	.dw	Ldebug_CIE1_end-Ldebug_CIE1_start
      000300                       1764 Ldebug_CIE1_start:
      000300 FF FF                 1765 	.dw	0xffff
      000302 FF FF                 1766 	.dw	0xffff
      000304 01                    1767 	.db	1
      000305 00                    1768 	.db	0
      000306 01                    1769 	.uleb128	1
      000307 7F                    1770 	.sleb128	-1
      000308 09                    1771 	.db	9
      000309 0C                    1772 	.db	12
      00030A 08                    1773 	.uleb128	8
      00030B 09                    1774 	.uleb128	9
      00030C 89                    1775 	.db	137
      00030D 01                    1776 	.uleb128	1
      00030E 00                    1777 	.db	0
      00030F 00                    1778 	.db	0
      000310                       1779 Ldebug_CIE1_end:
      000310 00 00 00 14           1780 	.dw	0,20
      000314 00 00 02 FC           1781 	.dw	0,(Ldebug_CIE1_start-4)
      000318 00 00 82 23           1782 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$122)	;initial loc
      00031C 00 00 00 19           1783 	.dw	0,Sstm8s_it$TIM4_UPD_OVF_IRQHandler$127-Sstm8s_it$TIM4_UPD_OVF_IRQHandler$122
      000320 01                    1784 	.db	1
      000321 00 00 82 23           1785 	.dw	0,(Sstm8s_it$TIM4_UPD_OVF_IRQHandler$122)
      000325 0E                    1786 	.db	14
      000326 09                    1787 	.uleb128	9
      000327 00                    1788 	.db	0
                                   1789 
                                   1790 	.area .debug_frame (NOLOAD)
      000328 00 00                 1791 	.dw	0
      00032A 00 10                 1792 	.dw	Ldebug_CIE2_end-Ldebug_CIE2_start
      00032C                       1793 Ldebug_CIE2_start:
      00032C FF FF                 1794 	.dw	0xffff
      00032E FF FF                 1795 	.dw	0xffff
      000330 01                    1796 	.db	1
      000331 00                    1797 	.db	0
      000332 01                    1798 	.uleb128	1
      000333 7F                    1799 	.sleb128	-1
      000334 09                    1800 	.db	9
      000335 0C                    1801 	.db	12
      000336 08                    1802 	.uleb128	8
      000337 09                    1803 	.uleb128	9
      000338 89                    1804 	.db	137
      000339 01                    1805 	.uleb128	1
      00033A 00                    1806 	.db	0
      00033B 00                    1807 	.db	0
      00033C                       1808 Ldebug_CIE2_end:
      00033C 00 00 00 14           1809 	.dw	0,20
      000340 00 00 03 28           1810 	.dw	0,(Ldebug_CIE2_start-4)
      000344 00 00 82 21           1811 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$116)	;initial loc
      000348 00 00 00 01           1812 	.dw	0,Sstm8s_it$ADC2_IRQHandler$120-Sstm8s_it$ADC2_IRQHandler$116
      00034C 01                    1813 	.db	1
      00034D 00 00 82 21           1814 	.dw	0,(Sstm8s_it$ADC2_IRQHandler$116)
      000351 0E                    1815 	.db	14
      000352 09                    1816 	.uleb128	9
      000353 00                    1817 	.db	0
                                   1818 
                                   1819 	.area .debug_frame (NOLOAD)
      000354 00 00                 1820 	.dw	0
      000356 00 10                 1821 	.dw	Ldebug_CIE3_end-Ldebug_CIE3_start
      000358                       1822 Ldebug_CIE3_start:
      000358 FF FF                 1823 	.dw	0xffff
      00035A FF FF                 1824 	.dw	0xffff
      00035C 01                    1825 	.db	1
      00035D 00                    1826 	.db	0
      00035E 01                    1827 	.uleb128	1
      00035F 7F                    1828 	.sleb128	-1
      000360 09                    1829 	.db	9
      000361 0C                    1830 	.db	12
      000362 08                    1831 	.uleb128	8
      000363 09                    1832 	.uleb128	9
      000364 89                    1833 	.db	137
      000365 01                    1834 	.uleb128	1
      000366 00                    1835 	.db	0
      000367 00                    1836 	.db	0
      000368                       1837 Ldebug_CIE3_end:
      000368 00 00 00 14           1838 	.dw	0,20
      00036C 00 00 03 54           1839 	.dw	0,(Ldebug_CIE3_start-4)
      000370 00 00 82 20           1840 	.dw	0,(Sstm8s_it$UART3_RX_IRQHandler$111)	;initial loc
      000374 00 00 00 01           1841 	.dw	0,Sstm8s_it$UART3_RX_IRQHandler$114-Sstm8s_it$UART3_RX_IRQHandler$111
      000378 01                    1842 	.db	1
      000379 00 00 82 20           1843 	.dw	0,(Sstm8s_it$UART3_RX_IRQHandler$111)
      00037D 0E                    1844 	.db	14
      00037E 09                    1845 	.uleb128	9
      00037F 00                    1846 	.db	0
                                   1847 
                                   1848 	.area .debug_frame (NOLOAD)
      000380 00 00                 1849 	.dw	0
      000382 00 10                 1850 	.dw	Ldebug_CIE4_end-Ldebug_CIE4_start
      000384                       1851 Ldebug_CIE4_start:
      000384 FF FF                 1852 	.dw	0xffff
      000386 FF FF                 1853 	.dw	0xffff
      000388 01                    1854 	.db	1
      000389 00                    1855 	.db	0
      00038A 01                    1856 	.uleb128	1
      00038B 7F                    1857 	.sleb128	-1
      00038C 09                    1858 	.db	9
      00038D 0C                    1859 	.db	12
      00038E 08                    1860 	.uleb128	8
      00038F 09                    1861 	.uleb128	9
      000390 89                    1862 	.db	137
      000391 01                    1863 	.uleb128	1
      000392 00                    1864 	.db	0
      000393 00                    1865 	.db	0
      000394                       1866 Ldebug_CIE4_end:
      000394 00 00 00 14           1867 	.dw	0,20
      000398 00 00 03 80           1868 	.dw	0,(Ldebug_CIE4_start-4)
      00039C 00 00 82 1F           1869 	.dw	0,(Sstm8s_it$UART3_TX_IRQHandler$106)	;initial loc
      0003A0 00 00 00 01           1870 	.dw	0,Sstm8s_it$UART3_TX_IRQHandler$109-Sstm8s_it$UART3_TX_IRQHandler$106
      0003A4 01                    1871 	.db	1
      0003A5 00 00 82 1F           1872 	.dw	0,(Sstm8s_it$UART3_TX_IRQHandler$106)
      0003A9 0E                    1873 	.db	14
      0003AA 09                    1874 	.uleb128	9
      0003AB 00                    1875 	.db	0
                                   1876 
                                   1877 	.area .debug_frame (NOLOAD)
      0003AC 00 00                 1878 	.dw	0
      0003AE 00 10                 1879 	.dw	Ldebug_CIE5_end-Ldebug_CIE5_start
      0003B0                       1880 Ldebug_CIE5_start:
      0003B0 FF FF                 1881 	.dw	0xffff
      0003B2 FF FF                 1882 	.dw	0xffff
      0003B4 01                    1883 	.db	1
      0003B5 00                    1884 	.db	0
      0003B6 01                    1885 	.uleb128	1
      0003B7 7F                    1886 	.sleb128	-1
      0003B8 09                    1887 	.db	9
      0003B9 0C                    1888 	.db	12
      0003BA 08                    1889 	.uleb128	8
      0003BB 09                    1890 	.uleb128	9
      0003BC 89                    1891 	.db	137
      0003BD 01                    1892 	.uleb128	1
      0003BE 00                    1893 	.db	0
      0003BF 00                    1894 	.db	0
      0003C0                       1895 Ldebug_CIE5_end:
      0003C0 00 00 00 14           1896 	.dw	0,20
      0003C4 00 00 03 AC           1897 	.dw	0,(Ldebug_CIE5_start-4)
      0003C8 00 00 82 1E           1898 	.dw	0,(Sstm8s_it$I2C_IRQHandler$101)	;initial loc
      0003CC 00 00 00 01           1899 	.dw	0,Sstm8s_it$I2C_IRQHandler$104-Sstm8s_it$I2C_IRQHandler$101
      0003D0 01                    1900 	.db	1
      0003D1 00 00 82 1E           1901 	.dw	0,(Sstm8s_it$I2C_IRQHandler$101)
      0003D5 0E                    1902 	.db	14
      0003D6 09                    1903 	.uleb128	9
      0003D7 00                    1904 	.db	0
                                   1905 
                                   1906 	.area .debug_frame (NOLOAD)
      0003D8 00 00                 1907 	.dw	0
      0003DA 00 10                 1908 	.dw	Ldebug_CIE6_end-Ldebug_CIE6_start
      0003DC                       1909 Ldebug_CIE6_start:
      0003DC FF FF                 1910 	.dw	0xffff
      0003DE FF FF                 1911 	.dw	0xffff
      0003E0 01                    1912 	.db	1
      0003E1 00                    1913 	.db	0
      0003E2 01                    1914 	.uleb128	1
      0003E3 7F                    1915 	.sleb128	-1
      0003E4 09                    1916 	.db	9
      0003E5 0C                    1917 	.db	12
      0003E6 08                    1918 	.uleb128	8
      0003E7 09                    1919 	.uleb128	9
      0003E8 89                    1920 	.db	137
      0003E9 01                    1921 	.uleb128	1
      0003EA 00                    1922 	.db	0
      0003EB 00                    1923 	.db	0
      0003EC                       1924 Ldebug_CIE6_end:
      0003EC 00 00 00 14           1925 	.dw	0,20
      0003F0 00 00 03 D8           1926 	.dw	0,(Ldebug_CIE6_start-4)
      0003F4 00 00 82 1D           1927 	.dw	0,(Sstm8s_it$UART1_RX_IRQHandler$96)	;initial loc
      0003F8 00 00 00 01           1928 	.dw	0,Sstm8s_it$UART1_RX_IRQHandler$99-Sstm8s_it$UART1_RX_IRQHandler$96
      0003FC 01                    1929 	.db	1
      0003FD 00 00 82 1D           1930 	.dw	0,(Sstm8s_it$UART1_RX_IRQHandler$96)
      000401 0E                    1931 	.db	14
      000402 09                    1932 	.uleb128	9
      000403 00                    1933 	.db	0
                                   1934 
                                   1935 	.area .debug_frame (NOLOAD)
      000404 00 00                 1936 	.dw	0
      000406 00 10                 1937 	.dw	Ldebug_CIE7_end-Ldebug_CIE7_start
      000408                       1938 Ldebug_CIE7_start:
      000408 FF FF                 1939 	.dw	0xffff
      00040A FF FF                 1940 	.dw	0xffff
      00040C 01                    1941 	.db	1
      00040D 00                    1942 	.db	0
      00040E 01                    1943 	.uleb128	1
      00040F 7F                    1944 	.sleb128	-1
      000410 09                    1945 	.db	9
      000411 0C                    1946 	.db	12
      000412 08                    1947 	.uleb128	8
      000413 09                    1948 	.uleb128	9
      000414 89                    1949 	.db	137
      000415 01                    1950 	.uleb128	1
      000416 00                    1951 	.db	0
      000417 00                    1952 	.db	0
      000418                       1953 Ldebug_CIE7_end:
      000418 00 00 00 14           1954 	.dw	0,20
      00041C 00 00 04 04           1955 	.dw	0,(Ldebug_CIE7_start-4)
      000420 00 00 82 1C           1956 	.dw	0,(Sstm8s_it$UART1_TX_IRQHandler$91)	;initial loc
      000424 00 00 00 01           1957 	.dw	0,Sstm8s_it$UART1_TX_IRQHandler$94-Sstm8s_it$UART1_TX_IRQHandler$91
      000428 01                    1958 	.db	1
      000429 00 00 82 1C           1959 	.dw	0,(Sstm8s_it$UART1_TX_IRQHandler$91)
      00042D 0E                    1960 	.db	14
      00042E 09                    1961 	.uleb128	9
      00042F 00                    1962 	.db	0
                                   1963 
                                   1964 	.area .debug_frame (NOLOAD)
      000430 00 00                 1965 	.dw	0
      000432 00 10                 1966 	.dw	Ldebug_CIE8_end-Ldebug_CIE8_start
      000434                       1967 Ldebug_CIE8_start:
      000434 FF FF                 1968 	.dw	0xffff
      000436 FF FF                 1969 	.dw	0xffff
      000438 01                    1970 	.db	1
      000439 00                    1971 	.db	0
      00043A 01                    1972 	.uleb128	1
      00043B 7F                    1973 	.sleb128	-1
      00043C 09                    1974 	.db	9
      00043D 0C                    1975 	.db	12
      00043E 08                    1976 	.uleb128	8
      00043F 09                    1977 	.uleb128	9
      000440 89                    1978 	.db	137
      000441 01                    1979 	.uleb128	1
      000442 00                    1980 	.db	0
      000443 00                    1981 	.db	0
      000444                       1982 Ldebug_CIE8_end:
      000444 00 00 00 14           1983 	.dw	0,20
      000448 00 00 04 30           1984 	.dw	0,(Ldebug_CIE8_start-4)
      00044C 00 00 82 1B           1985 	.dw	0,(Sstm8s_it$TIM3_CAP_COM_IRQHandler$86)	;initial loc
      000450 00 00 00 01           1986 	.dw	0,Sstm8s_it$TIM3_CAP_COM_IRQHandler$89-Sstm8s_it$TIM3_CAP_COM_IRQHandler$86
      000454 01                    1987 	.db	1
      000455 00 00 82 1B           1988 	.dw	0,(Sstm8s_it$TIM3_CAP_COM_IRQHandler$86)
      000459 0E                    1989 	.db	14
      00045A 09                    1990 	.uleb128	9
      00045B 00                    1991 	.db	0
                                   1992 
                                   1993 	.area .debug_frame (NOLOAD)
      00045C 00 00                 1994 	.dw	0
      00045E 00 10                 1995 	.dw	Ldebug_CIE9_end-Ldebug_CIE9_start
      000460                       1996 Ldebug_CIE9_start:
      000460 FF FF                 1997 	.dw	0xffff
      000462 FF FF                 1998 	.dw	0xffff
      000464 01                    1999 	.db	1
      000465 00                    2000 	.db	0
      000466 01                    2001 	.uleb128	1
      000467 7F                    2002 	.sleb128	-1
      000468 09                    2003 	.db	9
      000469 0C                    2004 	.db	12
      00046A 08                    2005 	.uleb128	8
      00046B 09                    2006 	.uleb128	9
      00046C 89                    2007 	.db	137
      00046D 01                    2008 	.uleb128	1
      00046E 00                    2009 	.db	0
      00046F 00                    2010 	.db	0
      000470                       2011 Ldebug_CIE9_end:
      000470 00 00 00 14           2012 	.dw	0,20
      000474 00 00 04 5C           2013 	.dw	0,(Ldebug_CIE9_start-4)
      000478 00 00 82 1A           2014 	.dw	0,(Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$81)	;initial loc
      00047C 00 00 00 01           2015 	.dw	0,Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$84-Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$81
      000480 01                    2016 	.db	1
      000481 00 00 82 1A           2017 	.dw	0,(Sstm8s_it$TIM3_UPD_OVF_BRK_IRQHandler$81)
      000485 0E                    2018 	.db	14
      000486 09                    2019 	.uleb128	9
      000487 00                    2020 	.db	0
                                   2021 
                                   2022 	.area .debug_frame (NOLOAD)
      000488 00 00                 2023 	.dw	0
      00048A 00 10                 2024 	.dw	Ldebug_CIE10_end-Ldebug_CIE10_start
      00048C                       2025 Ldebug_CIE10_start:
      00048C FF FF                 2026 	.dw	0xffff
      00048E FF FF                 2027 	.dw	0xffff
      000490 01                    2028 	.db	1
      000491 00                    2029 	.db	0
      000492 01                    2030 	.uleb128	1
      000493 7F                    2031 	.sleb128	-1
      000494 09                    2032 	.db	9
      000495 0C                    2033 	.db	12
      000496 08                    2034 	.uleb128	8
      000497 09                    2035 	.uleb128	9
      000498 89                    2036 	.db	137
      000499 01                    2037 	.uleb128	1
      00049A 00                    2038 	.db	0
      00049B 00                    2039 	.db	0
      00049C                       2040 Ldebug_CIE10_end:
      00049C 00 00 00 14           2041 	.dw	0,20
      0004A0 00 00 04 88           2042 	.dw	0,(Ldebug_CIE10_start-4)
      0004A4 00 00 82 19           2043 	.dw	0,(Sstm8s_it$TIM2_CAP_COM_IRQHandler$76)	;initial loc
      0004A8 00 00 00 01           2044 	.dw	0,Sstm8s_it$TIM2_CAP_COM_IRQHandler$79-Sstm8s_it$TIM2_CAP_COM_IRQHandler$76
      0004AC 01                    2045 	.db	1
      0004AD 00 00 82 19           2046 	.dw	0,(Sstm8s_it$TIM2_CAP_COM_IRQHandler$76)
      0004B1 0E                    2047 	.db	14
      0004B2 09                    2048 	.uleb128	9
      0004B3 00                    2049 	.db	0
                                   2050 
                                   2051 	.area .debug_frame (NOLOAD)
      0004B4 00 00                 2052 	.dw	0
      0004B6 00 10                 2053 	.dw	Ldebug_CIE11_end-Ldebug_CIE11_start
      0004B8                       2054 Ldebug_CIE11_start:
      0004B8 FF FF                 2055 	.dw	0xffff
      0004BA FF FF                 2056 	.dw	0xffff
      0004BC 01                    2057 	.db	1
      0004BD 00                    2058 	.db	0
      0004BE 01                    2059 	.uleb128	1
      0004BF 7F                    2060 	.sleb128	-1
      0004C0 09                    2061 	.db	9
      0004C1 0C                    2062 	.db	12
      0004C2 08                    2063 	.uleb128	8
      0004C3 09                    2064 	.uleb128	9
      0004C4 89                    2065 	.db	137
      0004C5 01                    2066 	.uleb128	1
      0004C6 00                    2067 	.db	0
      0004C7 00                    2068 	.db	0
      0004C8                       2069 Ldebug_CIE11_end:
      0004C8 00 00 00 14           2070 	.dw	0,20
      0004CC 00 00 04 B4           2071 	.dw	0,(Ldebug_CIE11_start-4)
      0004D0 00 00 82 18           2072 	.dw	0,(Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$71)	;initial loc
      0004D4 00 00 00 01           2073 	.dw	0,Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$74-Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$71
      0004D8 01                    2074 	.db	1
      0004D9 00 00 82 18           2075 	.dw	0,(Sstm8s_it$TIM2_UPD_OVF_BRK_IRQHandler$71)
      0004DD 0E                    2076 	.db	14
      0004DE 09                    2077 	.uleb128	9
      0004DF 00                    2078 	.db	0
                                   2079 
                                   2080 	.area .debug_frame (NOLOAD)
      0004E0 00 00                 2081 	.dw	0
      0004E2 00 10                 2082 	.dw	Ldebug_CIE12_end-Ldebug_CIE12_start
      0004E4                       2083 Ldebug_CIE12_start:
      0004E4 FF FF                 2084 	.dw	0xffff
      0004E6 FF FF                 2085 	.dw	0xffff
      0004E8 01                    2086 	.db	1
      0004E9 00                    2087 	.db	0
      0004EA 01                    2088 	.uleb128	1
      0004EB 7F                    2089 	.sleb128	-1
      0004EC 09                    2090 	.db	9
      0004ED 0C                    2091 	.db	12
      0004EE 08                    2092 	.uleb128	8
      0004EF 09                    2093 	.uleb128	9
      0004F0 89                    2094 	.db	137
      0004F1 01                    2095 	.uleb128	1
      0004F2 00                    2096 	.db	0
      0004F3 00                    2097 	.db	0
      0004F4                       2098 Ldebug_CIE12_end:
      0004F4 00 00 00 14           2099 	.dw	0,20
      0004F8 00 00 04 E0           2100 	.dw	0,(Ldebug_CIE12_start-4)
      0004FC 00 00 82 17           2101 	.dw	0,(Sstm8s_it$TIM1_CAP_COM_IRQHandler$66)	;initial loc
      000500 00 00 00 01           2102 	.dw	0,Sstm8s_it$TIM1_CAP_COM_IRQHandler$69-Sstm8s_it$TIM1_CAP_COM_IRQHandler$66
      000504 01                    2103 	.db	1
      000505 00 00 82 17           2104 	.dw	0,(Sstm8s_it$TIM1_CAP_COM_IRQHandler$66)
      000509 0E                    2105 	.db	14
      00050A 09                    2106 	.uleb128	9
      00050B 00                    2107 	.db	0
                                   2108 
                                   2109 	.area .debug_frame (NOLOAD)
      00050C 00 00                 2110 	.dw	0
      00050E 00 10                 2111 	.dw	Ldebug_CIE13_end-Ldebug_CIE13_start
      000510                       2112 Ldebug_CIE13_start:
      000510 FF FF                 2113 	.dw	0xffff
      000512 FF FF                 2114 	.dw	0xffff
      000514 01                    2115 	.db	1
      000515 00                    2116 	.db	0
      000516 01                    2117 	.uleb128	1
      000517 7F                    2118 	.sleb128	-1
      000518 09                    2119 	.db	9
      000519 0C                    2120 	.db	12
      00051A 08                    2121 	.uleb128	8
      00051B 09                    2122 	.uleb128	9
      00051C 89                    2123 	.db	137
      00051D 01                    2124 	.uleb128	1
      00051E 00                    2125 	.db	0
      00051F 00                    2126 	.db	0
      000520                       2127 Ldebug_CIE13_end:
      000520 00 00 00 14           2128 	.dw	0,20
      000524 00 00 05 0C           2129 	.dw	0,(Ldebug_CIE13_start-4)
      000528 00 00 82 16           2130 	.dw	0,(Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$61)	;initial loc
      00052C 00 00 00 01           2131 	.dw	0,Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$64-Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$61
      000530 01                    2132 	.db	1
      000531 00 00 82 16           2133 	.dw	0,(Sstm8s_it$TIM1_UPD_OVF_TRG_BRK_IRQHandler$61)
      000535 0E                    2134 	.db	14
      000536 09                    2135 	.uleb128	9
      000537 00                    2136 	.db	0
                                   2137 
                                   2138 	.area .debug_frame (NOLOAD)
      000538 00 00                 2139 	.dw	0
      00053A 00 10                 2140 	.dw	Ldebug_CIE14_end-Ldebug_CIE14_start
      00053C                       2141 Ldebug_CIE14_start:
      00053C FF FF                 2142 	.dw	0xffff
      00053E FF FF                 2143 	.dw	0xffff
      000540 01                    2144 	.db	1
      000541 00                    2145 	.db	0
      000542 01                    2146 	.uleb128	1
      000543 7F                    2147 	.sleb128	-1
      000544 09                    2148 	.db	9
      000545 0C                    2149 	.db	12
      000546 08                    2150 	.uleb128	8
      000547 09                    2151 	.uleb128	9
      000548 89                    2152 	.db	137
      000549 01                    2153 	.uleb128	1
      00054A 00                    2154 	.db	0
      00054B 00                    2155 	.db	0
      00054C                       2156 Ldebug_CIE14_end:
      00054C 00 00 00 14           2157 	.dw	0,20
      000550 00 00 05 38           2158 	.dw	0,(Ldebug_CIE14_start-4)
      000554 00 00 82 15           2159 	.dw	0,(Sstm8s_it$SPI_IRQHandler$56)	;initial loc
      000558 00 00 00 01           2160 	.dw	0,Sstm8s_it$SPI_IRQHandler$59-Sstm8s_it$SPI_IRQHandler$56
      00055C 01                    2161 	.db	1
      00055D 00 00 82 15           2162 	.dw	0,(Sstm8s_it$SPI_IRQHandler$56)
      000561 0E                    2163 	.db	14
      000562 09                    2164 	.uleb128	9
      000563 00                    2165 	.db	0
                                   2166 
                                   2167 	.area .debug_frame (NOLOAD)
      000564 00 00                 2168 	.dw	0
      000566 00 10                 2169 	.dw	Ldebug_CIE15_end-Ldebug_CIE15_start
      000568                       2170 Ldebug_CIE15_start:
      000568 FF FF                 2171 	.dw	0xffff
      00056A FF FF                 2172 	.dw	0xffff
      00056C 01                    2173 	.db	1
      00056D 00                    2174 	.db	0
      00056E 01                    2175 	.uleb128	1
      00056F 7F                    2176 	.sleb128	-1
      000570 09                    2177 	.db	9
      000571 0C                    2178 	.db	12
      000572 08                    2179 	.uleb128	8
      000573 09                    2180 	.uleb128	9
      000574 89                    2181 	.db	137
      000575 01                    2182 	.uleb128	1
      000576 00                    2183 	.db	0
      000577 00                    2184 	.db	0
      000578                       2185 Ldebug_CIE15_end:
      000578 00 00 00 14           2186 	.dw	0,20
      00057C 00 00 05 64           2187 	.dw	0,(Ldebug_CIE15_start-4)
      000580 00 00 82 14           2188 	.dw	0,(Sstm8s_it$CAN_TX_IRQHandler$51)	;initial loc
      000584 00 00 00 01           2189 	.dw	0,Sstm8s_it$CAN_TX_IRQHandler$54-Sstm8s_it$CAN_TX_IRQHandler$51
      000588 01                    2190 	.db	1
      000589 00 00 82 14           2191 	.dw	0,(Sstm8s_it$CAN_TX_IRQHandler$51)
      00058D 0E                    2192 	.db	14
      00058E 09                    2193 	.uleb128	9
      00058F 00                    2194 	.db	0
                                   2195 
                                   2196 	.area .debug_frame (NOLOAD)
      000590 00 00                 2197 	.dw	0
      000592 00 10                 2198 	.dw	Ldebug_CIE16_end-Ldebug_CIE16_start
      000594                       2199 Ldebug_CIE16_start:
      000594 FF FF                 2200 	.dw	0xffff
      000596 FF FF                 2201 	.dw	0xffff
      000598 01                    2202 	.db	1
      000599 00                    2203 	.db	0
      00059A 01                    2204 	.uleb128	1
      00059B 7F                    2205 	.sleb128	-1
      00059C 09                    2206 	.db	9
      00059D 0C                    2207 	.db	12
      00059E 08                    2208 	.uleb128	8
      00059F 09                    2209 	.uleb128	9
      0005A0 89                    2210 	.db	137
      0005A1 01                    2211 	.uleb128	1
      0005A2 00                    2212 	.db	0
      0005A3 00                    2213 	.db	0
      0005A4                       2214 Ldebug_CIE16_end:
      0005A4 00 00 00 14           2215 	.dw	0,20
      0005A8 00 00 05 90           2216 	.dw	0,(Ldebug_CIE16_start-4)
      0005AC 00 00 82 13           2217 	.dw	0,(Sstm8s_it$CAN_RX_IRQHandler$46)	;initial loc
      0005B0 00 00 00 01           2218 	.dw	0,Sstm8s_it$CAN_RX_IRQHandler$49-Sstm8s_it$CAN_RX_IRQHandler$46
      0005B4 01                    2219 	.db	1
      0005B5 00 00 82 13           2220 	.dw	0,(Sstm8s_it$CAN_RX_IRQHandler$46)
      0005B9 0E                    2221 	.db	14
      0005BA 09                    2222 	.uleb128	9
      0005BB 00                    2223 	.db	0
                                   2224 
                                   2225 	.area .debug_frame (NOLOAD)
      0005BC 00 00                 2226 	.dw	0
      0005BE 00 10                 2227 	.dw	Ldebug_CIE17_end-Ldebug_CIE17_start
      0005C0                       2228 Ldebug_CIE17_start:
      0005C0 FF FF                 2229 	.dw	0xffff
      0005C2 FF FF                 2230 	.dw	0xffff
      0005C4 01                    2231 	.db	1
      0005C5 00                    2232 	.db	0
      0005C6 01                    2233 	.uleb128	1
      0005C7 7F                    2234 	.sleb128	-1
      0005C8 09                    2235 	.db	9
      0005C9 0C                    2236 	.db	12
      0005CA 08                    2237 	.uleb128	8
      0005CB 09                    2238 	.uleb128	9
      0005CC 89                    2239 	.db	137
      0005CD 01                    2240 	.uleb128	1
      0005CE 00                    2241 	.db	0
      0005CF 00                    2242 	.db	0
      0005D0                       2243 Ldebug_CIE17_end:
      0005D0 00 00 00 14           2244 	.dw	0,20
      0005D4 00 00 05 BC           2245 	.dw	0,(Ldebug_CIE17_start-4)
      0005D8 00 00 82 12           2246 	.dw	0,(Sstm8s_it$EXTI_PORTE_IRQHandler$41)	;initial loc
      0005DC 00 00 00 01           2247 	.dw	0,Sstm8s_it$EXTI_PORTE_IRQHandler$44-Sstm8s_it$EXTI_PORTE_IRQHandler$41
      0005E0 01                    2248 	.db	1
      0005E1 00 00 82 12           2249 	.dw	0,(Sstm8s_it$EXTI_PORTE_IRQHandler$41)
      0005E5 0E                    2250 	.db	14
      0005E6 09                    2251 	.uleb128	9
      0005E7 00                    2252 	.db	0
                                   2253 
                                   2254 	.area .debug_frame (NOLOAD)
      0005E8 00 00                 2255 	.dw	0
      0005EA 00 10                 2256 	.dw	Ldebug_CIE18_end-Ldebug_CIE18_start
      0005EC                       2257 Ldebug_CIE18_start:
      0005EC FF FF                 2258 	.dw	0xffff
      0005EE FF FF                 2259 	.dw	0xffff
      0005F0 01                    2260 	.db	1
      0005F1 00                    2261 	.db	0
      0005F2 01                    2262 	.uleb128	1
      0005F3 7F                    2263 	.sleb128	-1
      0005F4 09                    2264 	.db	9
      0005F5 0C                    2265 	.db	12
      0005F6 08                    2266 	.uleb128	8
      0005F7 09                    2267 	.uleb128	9
      0005F8 89                    2268 	.db	137
      0005F9 01                    2269 	.uleb128	1
      0005FA 00                    2270 	.db	0
      0005FB 00                    2271 	.db	0
      0005FC                       2272 Ldebug_CIE18_end:
      0005FC 00 00 00 14           2273 	.dw	0,20
      000600 00 00 05 E8           2274 	.dw	0,(Ldebug_CIE18_start-4)
      000604 00 00 82 11           2275 	.dw	0,(Sstm8s_it$EXTI_PORTD_IRQHandler$36)	;initial loc
      000608 00 00 00 01           2276 	.dw	0,Sstm8s_it$EXTI_PORTD_IRQHandler$39-Sstm8s_it$EXTI_PORTD_IRQHandler$36
      00060C 01                    2277 	.db	1
      00060D 00 00 82 11           2278 	.dw	0,(Sstm8s_it$EXTI_PORTD_IRQHandler$36)
      000611 0E                    2279 	.db	14
      000612 09                    2280 	.uleb128	9
      000613 00                    2281 	.db	0
                                   2282 
                                   2283 	.area .debug_frame (NOLOAD)
      000614 00 00                 2284 	.dw	0
      000616 00 10                 2285 	.dw	Ldebug_CIE19_end-Ldebug_CIE19_start
      000618                       2286 Ldebug_CIE19_start:
      000618 FF FF                 2287 	.dw	0xffff
      00061A FF FF                 2288 	.dw	0xffff
      00061C 01                    2289 	.db	1
      00061D 00                    2290 	.db	0
      00061E 01                    2291 	.uleb128	1
      00061F 7F                    2292 	.sleb128	-1
      000620 09                    2293 	.db	9
      000621 0C                    2294 	.db	12
      000622 08                    2295 	.uleb128	8
      000623 09                    2296 	.uleb128	9
      000624 89                    2297 	.db	137
      000625 01                    2298 	.uleb128	1
      000626 00                    2299 	.db	0
      000627 00                    2300 	.db	0
      000628                       2301 Ldebug_CIE19_end:
      000628 00 00 00 14           2302 	.dw	0,20
      00062C 00 00 06 14           2303 	.dw	0,(Ldebug_CIE19_start-4)
      000630 00 00 82 10           2304 	.dw	0,(Sstm8s_it$EXTI_PORTC_IRQHandler$31)	;initial loc
      000634 00 00 00 01           2305 	.dw	0,Sstm8s_it$EXTI_PORTC_IRQHandler$34-Sstm8s_it$EXTI_PORTC_IRQHandler$31
      000638 01                    2306 	.db	1
      000639 00 00 82 10           2307 	.dw	0,(Sstm8s_it$EXTI_PORTC_IRQHandler$31)
      00063D 0E                    2308 	.db	14
      00063E 09                    2309 	.uleb128	9
      00063F 00                    2310 	.db	0
                                   2311 
                                   2312 	.area .debug_frame (NOLOAD)
      000640 00 00                 2313 	.dw	0
      000642 00 10                 2314 	.dw	Ldebug_CIE20_end-Ldebug_CIE20_start
      000644                       2315 Ldebug_CIE20_start:
      000644 FF FF                 2316 	.dw	0xffff
      000646 FF FF                 2317 	.dw	0xffff
      000648 01                    2318 	.db	1
      000649 00                    2319 	.db	0
      00064A 01                    2320 	.uleb128	1
      00064B 7F                    2321 	.sleb128	-1
      00064C 09                    2322 	.db	9
      00064D 0C                    2323 	.db	12
      00064E 08                    2324 	.uleb128	8
      00064F 09                    2325 	.uleb128	9
      000650 89                    2326 	.db	137
      000651 01                    2327 	.uleb128	1
      000652 00                    2328 	.db	0
      000653 00                    2329 	.db	0
      000654                       2330 Ldebug_CIE20_end:
      000654 00 00 00 14           2331 	.dw	0,20
      000658 00 00 06 40           2332 	.dw	0,(Ldebug_CIE20_start-4)
      00065C 00 00 82 0F           2333 	.dw	0,(Sstm8s_it$EXTI_PORTB_IRQHandler$26)	;initial loc
      000660 00 00 00 01           2334 	.dw	0,Sstm8s_it$EXTI_PORTB_IRQHandler$29-Sstm8s_it$EXTI_PORTB_IRQHandler$26
      000664 01                    2335 	.db	1
      000665 00 00 82 0F           2336 	.dw	0,(Sstm8s_it$EXTI_PORTB_IRQHandler$26)
      000669 0E                    2337 	.db	14
      00066A 09                    2338 	.uleb128	9
      00066B 00                    2339 	.db	0
                                   2340 
                                   2341 	.area .debug_frame (NOLOAD)
      00066C 00 00                 2342 	.dw	0
      00066E 00 10                 2343 	.dw	Ldebug_CIE21_end-Ldebug_CIE21_start
      000670                       2344 Ldebug_CIE21_start:
      000670 FF FF                 2345 	.dw	0xffff
      000672 FF FF                 2346 	.dw	0xffff
      000674 01                    2347 	.db	1
      000675 00                    2348 	.db	0
      000676 01                    2349 	.uleb128	1
      000677 7F                    2350 	.sleb128	-1
      000678 09                    2351 	.db	9
      000679 0C                    2352 	.db	12
      00067A 08                    2353 	.uleb128	8
      00067B 09                    2354 	.uleb128	9
      00067C 89                    2355 	.db	137
      00067D 01                    2356 	.uleb128	1
      00067E 00                    2357 	.db	0
      00067F 00                    2358 	.db	0
      000680                       2359 Ldebug_CIE21_end:
      000680 00 00 00 14           2360 	.dw	0,20
      000684 00 00 06 6C           2361 	.dw	0,(Ldebug_CIE21_start-4)
      000688 00 00 82 0E           2362 	.dw	0,(Sstm8s_it$EXTI_PORTA_IRQHandler$21)	;initial loc
      00068C 00 00 00 01           2363 	.dw	0,Sstm8s_it$EXTI_PORTA_IRQHandler$24-Sstm8s_it$EXTI_PORTA_IRQHandler$21
      000690 01                    2364 	.db	1
      000691 00 00 82 0E           2365 	.dw	0,(Sstm8s_it$EXTI_PORTA_IRQHandler$21)
      000695 0E                    2366 	.db	14
      000696 09                    2367 	.uleb128	9
      000697 00                    2368 	.db	0
                                   2369 
                                   2370 	.area .debug_frame (NOLOAD)
      000698 00 00                 2371 	.dw	0
      00069A 00 10                 2372 	.dw	Ldebug_CIE22_end-Ldebug_CIE22_start
      00069C                       2373 Ldebug_CIE22_start:
      00069C FF FF                 2374 	.dw	0xffff
      00069E FF FF                 2375 	.dw	0xffff
      0006A0 01                    2376 	.db	1
      0006A1 00                    2377 	.db	0
      0006A2 01                    2378 	.uleb128	1
      0006A3 7F                    2379 	.sleb128	-1
      0006A4 09                    2380 	.db	9
      0006A5 0C                    2381 	.db	12
      0006A6 08                    2382 	.uleb128	8
      0006A7 09                    2383 	.uleb128	9
      0006A8 89                    2384 	.db	137
      0006A9 01                    2385 	.uleb128	1
      0006AA 00                    2386 	.db	0
      0006AB 00                    2387 	.db	0
      0006AC                       2388 Ldebug_CIE22_end:
      0006AC 00 00 00 14           2389 	.dw	0,20
      0006B0 00 00 06 98           2390 	.dw	0,(Ldebug_CIE22_start-4)
      0006B4 00 00 82 0D           2391 	.dw	0,(Sstm8s_it$CLK_IRQHandler$16)	;initial loc
      0006B8 00 00 00 01           2392 	.dw	0,Sstm8s_it$CLK_IRQHandler$19-Sstm8s_it$CLK_IRQHandler$16
      0006BC 01                    2393 	.db	1
      0006BD 00 00 82 0D           2394 	.dw	0,(Sstm8s_it$CLK_IRQHandler$16)
      0006C1 0E                    2395 	.db	14
      0006C2 09                    2396 	.uleb128	9
      0006C3 00                    2397 	.db	0
                                   2398 
                                   2399 	.area .debug_frame (NOLOAD)
      0006C4 00 00                 2400 	.dw	0
      0006C6 00 10                 2401 	.dw	Ldebug_CIE23_end-Ldebug_CIE23_start
      0006C8                       2402 Ldebug_CIE23_start:
      0006C8 FF FF                 2403 	.dw	0xffff
      0006CA FF FF                 2404 	.dw	0xffff
      0006CC 01                    2405 	.db	1
      0006CD 00                    2406 	.db	0
      0006CE 01                    2407 	.uleb128	1
      0006CF 7F                    2408 	.sleb128	-1
      0006D0 09                    2409 	.db	9
      0006D1 0C                    2410 	.db	12
      0006D2 08                    2411 	.uleb128	8
      0006D3 09                    2412 	.uleb128	9
      0006D4 89                    2413 	.db	137
      0006D5 01                    2414 	.uleb128	1
      0006D6 00                    2415 	.db	0
      0006D7 00                    2416 	.db	0
      0006D8                       2417 Ldebug_CIE23_end:
      0006D8 00 00 00 14           2418 	.dw	0,20
      0006DC 00 00 06 C4           2419 	.dw	0,(Ldebug_CIE23_start-4)
      0006E0 00 00 82 0C           2420 	.dw	0,(Sstm8s_it$AWU_IRQHandler$11)	;initial loc
      0006E4 00 00 00 01           2421 	.dw	0,Sstm8s_it$AWU_IRQHandler$14-Sstm8s_it$AWU_IRQHandler$11
      0006E8 01                    2422 	.db	1
      0006E9 00 00 82 0C           2423 	.dw	0,(Sstm8s_it$AWU_IRQHandler$11)
      0006ED 0E                    2424 	.db	14
      0006EE 09                    2425 	.uleb128	9
      0006EF 00                    2426 	.db	0
                                   2427 
                                   2428 	.area .debug_frame (NOLOAD)
      0006F0 00 00                 2429 	.dw	0
      0006F2 00 10                 2430 	.dw	Ldebug_CIE24_end-Ldebug_CIE24_start
      0006F4                       2431 Ldebug_CIE24_start:
      0006F4 FF FF                 2432 	.dw	0xffff
      0006F6 FF FF                 2433 	.dw	0xffff
      0006F8 01                    2434 	.db	1
      0006F9 00                    2435 	.db	0
      0006FA 01                    2436 	.uleb128	1
      0006FB 7F                    2437 	.sleb128	-1
      0006FC 09                    2438 	.db	9
      0006FD 0C                    2439 	.db	12
      0006FE 08                    2440 	.uleb128	8
      0006FF 09                    2441 	.uleb128	9
      000700 89                    2442 	.db	137
      000701 01                    2443 	.uleb128	1
      000702 00                    2444 	.db	0
      000703 00                    2445 	.db	0
      000704                       2446 Ldebug_CIE24_end:
      000704 00 00 00 14           2447 	.dw	0,20
      000708 00 00 06 F0           2448 	.dw	0,(Ldebug_CIE24_start-4)
      00070C 00 00 82 0B           2449 	.dw	0,(Sstm8s_it$TLI_IRQHandler$6)	;initial loc
      000710 00 00 00 01           2450 	.dw	0,Sstm8s_it$TLI_IRQHandler$9-Sstm8s_it$TLI_IRQHandler$6
      000714 01                    2451 	.db	1
      000715 00 00 82 0B           2452 	.dw	0,(Sstm8s_it$TLI_IRQHandler$6)
      000719 0E                    2453 	.db	14
      00071A 09                    2454 	.uleb128	9
      00071B 00                    2455 	.db	0
                                   2456 
                                   2457 	.area .debug_frame (NOLOAD)
      00071C 00 00                 2458 	.dw	0
      00071E 00 10                 2459 	.dw	Ldebug_CIE25_end-Ldebug_CIE25_start
      000720                       2460 Ldebug_CIE25_start:
      000720 FF FF                 2461 	.dw	0xffff
      000722 FF FF                 2462 	.dw	0xffff
      000724 01                    2463 	.db	1
      000725 00                    2464 	.db	0
      000726 01                    2465 	.uleb128	1
      000727 7F                    2466 	.sleb128	-1
      000728 09                    2467 	.db	9
      000729 0C                    2468 	.db	12
      00072A 08                    2469 	.uleb128	8
      00072B 09                    2470 	.uleb128	9
      00072C 89                    2471 	.db	137
      00072D 01                    2472 	.uleb128	1
      00072E 00                    2473 	.db	0
      00072F 00                    2474 	.db	0
      000730                       2475 Ldebug_CIE25_end:
      000730 00 00 00 14           2476 	.dw	0,20
      000734 00 00 07 1C           2477 	.dw	0,(Ldebug_CIE25_start-4)
      000738 00 00 82 0A           2478 	.dw	0,(Sstm8s_it$TRAP_IRQHandler$1)	;initial loc
      00073C 00 00 00 01           2479 	.dw	0,Sstm8s_it$TRAP_IRQHandler$4-Sstm8s_it$TRAP_IRQHandler$1
      000740 01                    2480 	.db	1
      000741 00 00 82 0A           2481 	.dw	0,(Sstm8s_it$TRAP_IRQHandler$1)
      000745 0E                    2482 	.db	14
      000746 09                    2483 	.uleb128	9
      000747 00                    2484 	.db	0
