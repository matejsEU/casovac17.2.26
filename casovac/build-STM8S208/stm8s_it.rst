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
                                     12 	.globl _TIM3_ClearFlag
                                     13 	.globl _GPIO_WriteReverse
                                     14 	.globl _TRAP_IRQHandler
                                     15 	.globl _TLI_IRQHandler
                                     16 	.globl _AWU_IRQHandler
                                     17 	.globl _CLK_IRQHandler
                                     18 	.globl _EXTI_PORTA_IRQHandler
                                     19 	.globl _EXTI_PORTB_IRQHandler
                                     20 	.globl _EXTI_PORTC_IRQHandler
                                     21 	.globl _EXTI_PORTD_IRQHandler
                                     22 	.globl _EXTI_PORTE_IRQHandler
                                     23 	.globl _CAN_RX_IRQHandler
                                     24 	.globl _CAN_TX_IRQHandler
                                     25 	.globl _SPI_IRQHandler
                                     26 	.globl _TIM1_UPD_OVF_TRG_BRK_IRQHandler
                                     27 	.globl _TIM1_CAP_COM_IRQHandler
                                     28 	.globl _TIM2_UPD_OVF_BRK_IRQHandler
                                     29 	.globl _TIM2_CAP_COM_IRQHandler
                                     30 	.globl _TIM3_UPD_OVF_BRK_IRQHandler
                                     31 	.globl _TIM3_CAP_COM_IRQHandler
                                     32 	.globl _UART1_TX_IRQHandler
                                     33 	.globl _UART1_RX_IRQHandler
                                     34 	.globl _I2C_IRQHandler
                                     35 	.globl _UART3_TX_IRQHandler
                                     36 	.globl _UART3_RX_IRQHandler
                                     37 	.globl _ADC2_IRQHandler
                                     38 	.globl _TIM4_UPD_OVF_IRQHandler
                                     39 	.globl _EEPROM_EEC_IRQHandler
                                     40 ;--------------------------------------------------------
                                     41 ; ram data
                                     42 ;--------------------------------------------------------
                                     43 	.area DATA
                                     44 ;--------------------------------------------------------
                                     45 ; ram data
                                     46 ;--------------------------------------------------------
                                     47 	.area INITIALIZED
                                     48 ;--------------------------------------------------------
                                     49 ; absolute external ram data
                                     50 ;--------------------------------------------------------
                                     51 	.area DABS (ABS)
                                     52 
                                     53 ; default segment ordering for linker
                                     54 	.area HOME
                                     55 	.area GSINIT
                                     56 	.area GSFINAL
                                     57 	.area CONST
                                     58 	.area INITIALIZER
                                     59 	.area CODE
                                     60 
                                     61 ;--------------------------------------------------------
                                     62 ; global & static initialisations
                                     63 ;--------------------------------------------------------
                                     64 	.area HOME
                                     65 	.area GSINIT
                                     66 	.area GSFINAL
                                     67 	.area GSINIT
                                     68 ;--------------------------------------------------------
                                     69 ; Home
                                     70 ;--------------------------------------------------------
                                     71 	.area HOME
                                     72 	.area HOME
                                     73 ;--------------------------------------------------------
                                     74 ; code
                                     75 ;--------------------------------------------------------
                                     76 	.area CODE
                                     77 ;	./src/stm8s_it.c: 66: INTERRUPT_HANDLER_TRAP(TRAP_IRQHandler)
                                     78 ; genLabel
                                     79 ;	-----------------------------------------
                                     80 ;	 function TRAP_IRQHandler
                                     81 ;	-----------------------------------------
                                     82 ;	Register assignment is optimal.
                                     83 ;	Stack space usage: 0 bytes.
      00821B                         84 _TRAP_IRQHandler:
                                     85 ;	./src/stm8s_it.c: 71: }
                                     86 ; genLabel
      00821B                         87 00101$:
                                     88 ; genEndFunction
      00821B 80               [11]   89 	iret
                                     90 ;	./src/stm8s_it.c: 77: INTERRUPT_HANDLER(TLI_IRQHandler, 0)
                                     91 ; genLabel
                                     92 ;	-----------------------------------------
                                     93 ;	 function TLI_IRQHandler
                                     94 ;	-----------------------------------------
                                     95 ;	Register assignment is optimal.
                                     96 ;	Stack space usage: 0 bytes.
      00821C                         97 _TLI_IRQHandler:
                                     98 ;	./src/stm8s_it.c: 82: }
                                     99 ; genLabel
      00821C                        100 00101$:
                                    101 ; genEndFunction
      00821C 80               [11]  102 	iret
                                    103 ;	./src/stm8s_it.c: 89: INTERRUPT_HANDLER(AWU_IRQHandler, 1)
                                    104 ; genLabel
                                    105 ;	-----------------------------------------
                                    106 ;	 function AWU_IRQHandler
                                    107 ;	-----------------------------------------
                                    108 ;	Register assignment is optimal.
                                    109 ;	Stack space usage: 0 bytes.
      00821D                        110 _AWU_IRQHandler:
                                    111 ;	./src/stm8s_it.c: 94: }
                                    112 ; genLabel
      00821D                        113 00101$:
                                    114 ; genEndFunction
      00821D 80               [11]  115 	iret
                                    116 ;	./src/stm8s_it.c: 101: INTERRUPT_HANDLER(CLK_IRQHandler, 2)
                                    117 ; genLabel
                                    118 ;	-----------------------------------------
                                    119 ;	 function CLK_IRQHandler
                                    120 ;	-----------------------------------------
                                    121 ;	Register assignment is optimal.
                                    122 ;	Stack space usage: 0 bytes.
      00821E                        123 _CLK_IRQHandler:
                                    124 ;	./src/stm8s_it.c: 106: }
                                    125 ; genLabel
      00821E                        126 00101$:
                                    127 ; genEndFunction
      00821E 80               [11]  128 	iret
                                    129 ;	./src/stm8s_it.c: 113: INTERRUPT_HANDLER(EXTI_PORTA_IRQHandler, 3)
                                    130 ; genLabel
                                    131 ;	-----------------------------------------
                                    132 ;	 function EXTI_PORTA_IRQHandler
                                    133 ;	-----------------------------------------
                                    134 ;	Register assignment is optimal.
                                    135 ;	Stack space usage: 0 bytes.
      00821F                        136 _EXTI_PORTA_IRQHandler:
                                    137 ;	./src/stm8s_it.c: 118: }
                                    138 ; genLabel
      00821F                        139 00101$:
                                    140 ; genEndFunction
      00821F 80               [11]  141 	iret
                                    142 ;	./src/stm8s_it.c: 125: INTERRUPT_HANDLER(EXTI_PORTB_IRQHandler, 4)
                                    143 ; genLabel
                                    144 ;	-----------------------------------------
                                    145 ;	 function EXTI_PORTB_IRQHandler
                                    146 ;	-----------------------------------------
                                    147 ;	Register assignment is optimal.
                                    148 ;	Stack space usage: 0 bytes.
      008220                        149 _EXTI_PORTB_IRQHandler:
                                    150 ;	./src/stm8s_it.c: 130: }
                                    151 ; genLabel
      008220                        152 00101$:
                                    153 ; genEndFunction
      008220 80               [11]  154 	iret
                                    155 ;	./src/stm8s_it.c: 137: INTERRUPT_HANDLER(EXTI_PORTC_IRQHandler, 5)
                                    156 ; genLabel
                                    157 ;	-----------------------------------------
                                    158 ;	 function EXTI_PORTC_IRQHandler
                                    159 ;	-----------------------------------------
                                    160 ;	Register assignment is optimal.
                                    161 ;	Stack space usage: 0 bytes.
      008221                        162 _EXTI_PORTC_IRQHandler:
                                    163 ;	./src/stm8s_it.c: 142: }
                                    164 ; genLabel
      008221                        165 00101$:
                                    166 ; genEndFunction
      008221 80               [11]  167 	iret
                                    168 ;	./src/stm8s_it.c: 149: INTERRUPT_HANDLER(EXTI_PORTD_IRQHandler, 6)
                                    169 ; genLabel
                                    170 ;	-----------------------------------------
                                    171 ;	 function EXTI_PORTD_IRQHandler
                                    172 ;	-----------------------------------------
                                    173 ;	Register assignment is optimal.
                                    174 ;	Stack space usage: 0 bytes.
      008222                        175 _EXTI_PORTD_IRQHandler:
                                    176 ;	./src/stm8s_it.c: 154: }
                                    177 ; genLabel
      008222                        178 00101$:
                                    179 ; genEndFunction
      008222 80               [11]  180 	iret
                                    181 ;	./src/stm8s_it.c: 161: INTERRUPT_HANDLER(EXTI_PORTE_IRQHandler, 7)
                                    182 ; genLabel
                                    183 ;	-----------------------------------------
                                    184 ;	 function EXTI_PORTE_IRQHandler
                                    185 ;	-----------------------------------------
                                    186 ;	Register assignment is optimal.
                                    187 ;	Stack space usage: 0 bytes.
      008223                        188 _EXTI_PORTE_IRQHandler:
                                    189 ;	./src/stm8s_it.c: 166: }
                                    190 ; genLabel
      008223                        191 00101$:
                                    192 ; genEndFunction
      008223 80               [11]  193 	iret
                                    194 ;	./src/stm8s_it.c: 187: INTERRUPT_HANDLER(CAN_RX_IRQHandler, 8)
                                    195 ; genLabel
                                    196 ;	-----------------------------------------
                                    197 ;	 function CAN_RX_IRQHandler
                                    198 ;	-----------------------------------------
                                    199 ;	Register assignment is optimal.
                                    200 ;	Stack space usage: 0 bytes.
      008224                        201 _CAN_RX_IRQHandler:
                                    202 ;	./src/stm8s_it.c: 192: }
                                    203 ; genLabel
      008224                        204 00101$:
                                    205 ; genEndFunction
      008224 80               [11]  206 	iret
                                    207 ;	./src/stm8s_it.c: 199: INTERRUPT_HANDLER(CAN_TX_IRQHandler, 9)
                                    208 ; genLabel
                                    209 ;	-----------------------------------------
                                    210 ;	 function CAN_TX_IRQHandler
                                    211 ;	-----------------------------------------
                                    212 ;	Register assignment is optimal.
                                    213 ;	Stack space usage: 0 bytes.
      008225                        214 _CAN_TX_IRQHandler:
                                    215 ;	./src/stm8s_it.c: 204: }
                                    216 ; genLabel
      008225                        217 00101$:
                                    218 ; genEndFunction
      008225 80               [11]  219 	iret
                                    220 ;	./src/stm8s_it.c: 212: INTERRUPT_HANDLER(SPI_IRQHandler, 10)
                                    221 ; genLabel
                                    222 ;	-----------------------------------------
                                    223 ;	 function SPI_IRQHandler
                                    224 ;	-----------------------------------------
                                    225 ;	Register assignment is optimal.
                                    226 ;	Stack space usage: 0 bytes.
      008226                        227 _SPI_IRQHandler:
                                    228 ;	./src/stm8s_it.c: 217: }
                                    229 ; genLabel
      008226                        230 00101$:
                                    231 ; genEndFunction
      008226 80               [11]  232 	iret
                                    233 ;	./src/stm8s_it.c: 224: INTERRUPT_HANDLER(TIM1_UPD_OVF_TRG_BRK_IRQHandler, 11)
                                    234 ; genLabel
                                    235 ;	-----------------------------------------
                                    236 ;	 function TIM1_UPD_OVF_TRG_BRK_IRQHandler
                                    237 ;	-----------------------------------------
                                    238 ;	Register assignment is optimal.
                                    239 ;	Stack space usage: 0 bytes.
      008227                        240 _TIM1_UPD_OVF_TRG_BRK_IRQHandler:
                                    241 ;	./src/stm8s_it.c: 229: }
                                    242 ; genLabel
      008227                        243 00101$:
                                    244 ; genEndFunction
      008227 80               [11]  245 	iret
                                    246 ;	./src/stm8s_it.c: 236: INTERRUPT_HANDLER(TIM1_CAP_COM_IRQHandler, 12)
                                    247 ; genLabel
                                    248 ;	-----------------------------------------
                                    249 ;	 function TIM1_CAP_COM_IRQHandler
                                    250 ;	-----------------------------------------
                                    251 ;	Register assignment is optimal.
                                    252 ;	Stack space usage: 0 bytes.
      008228                        253 _TIM1_CAP_COM_IRQHandler:
                                    254 ;	./src/stm8s_it.c: 241: }
                                    255 ; genLabel
      008228                        256 00101$:
                                    257 ; genEndFunction
      008228 80               [11]  258 	iret
                                    259 ;	./src/stm8s_it.c: 273: INTERRUPT_HANDLER(TIM2_UPD_OVF_BRK_IRQHandler, 13)
                                    260 ; genLabel
                                    261 ;	-----------------------------------------
                                    262 ;	 function TIM2_UPD_OVF_BRK_IRQHandler
                                    263 ;	-----------------------------------------
                                    264 ;	Register assignment is optimal.
                                    265 ;	Stack space usage: 0 bytes.
      008229                        266 _TIM2_UPD_OVF_BRK_IRQHandler:
                                    267 ;	./src/stm8s_it.c: 278: }
                                    268 ; genLabel
      008229                        269 00101$:
                                    270 ; genEndFunction
      008229 80               [11]  271 	iret
                                    272 ;	./src/stm8s_it.c: 285: INTERRUPT_HANDLER(TIM2_CAP_COM_IRQHandler, 14)
                                    273 ; genLabel
                                    274 ;	-----------------------------------------
                                    275 ;	 function TIM2_CAP_COM_IRQHandler
                                    276 ;	-----------------------------------------
                                    277 ;	Register assignment is optimal.
                                    278 ;	Stack space usage: 0 bytes.
      00822A                        279 _TIM2_CAP_COM_IRQHandler:
                                    280 ;	./src/stm8s_it.c: 290: }
                                    281 ; genLabel
      00822A                        282 00101$:
                                    283 ; genEndFunction
      00822A 80               [11]  284 	iret
                                    285 ;	./src/stm8s_it.c: 300: INTERRUPT_HANDLER(TIM3_UPD_OVF_BRK_IRQHandler, 15)
                                    286 ; genLabel
                                    287 ;	-----------------------------------------
                                    288 ;	 function TIM3_UPD_OVF_BRK_IRQHandler
                                    289 ;	-----------------------------------------
                                    290 ;	Register assignment is optimal.
                                    291 ;	Stack space usage: 0 bytes.
      00822B                        292 _TIM3_UPD_OVF_BRK_IRQHandler:
                                    293 ;	Reset bit 6 of reg CC. Hardware bug workaround.
      00822B 62               [ 2]  294 	div	x, a
                                    295 ;	./src/stm8s_it.c: 302: TIM3_ClearFlag(TIM3_FLAG_UPDATE);
                                    296 ; genSend
      00822C 5F               [ 1]  297 	clrw	x
      00822D 5C               [ 1]  298 	incw	x
                                    299 ; genCall
      00822E CD 84 E0         [ 4]  300 	call	_TIM3_ClearFlag
                                    301 ;	./src/stm8s_it.c: 304: REVERSE(DB_LED1);
                                    302 ; genSend
      008231 A6 01            [ 1]  303 	ld	a, #0x01
                                    304 ; genSend
      008233 AE 50 1E         [ 2]  305 	ldw	x, #0x501e
                                    306 ; genCall
      008236 CD 83 2A         [ 4]  307 	call	_GPIO_WriteReverse
                                    308 ; genLabel
      008239                        309 00101$:
                                    310 ;	./src/stm8s_it.c: 306: }
                                    311 ; genEndFunction
      008239 80               [11]  312 	iret
                                    313 ;	./src/stm8s_it.c: 313: INTERRUPT_HANDLER(TIM3_CAP_COM_IRQHandler, 16)
                                    314 ; genLabel
                                    315 ;	-----------------------------------------
                                    316 ;	 function TIM3_CAP_COM_IRQHandler
                                    317 ;	-----------------------------------------
                                    318 ;	Register assignment is optimal.
                                    319 ;	Stack space usage: 0 bytes.
      00823A                        320 _TIM3_CAP_COM_IRQHandler:
                                    321 ;	./src/stm8s_it.c: 318: }
                                    322 ; genLabel
      00823A                        323 00101$:
                                    324 ; genEndFunction
      00823A 80               [11]  325 	iret
                                    326 ;	./src/stm8s_it.c: 328: INTERRUPT_HANDLER(UART1_TX_IRQHandler, 17)
                                    327 ; genLabel
                                    328 ;	-----------------------------------------
                                    329 ;	 function UART1_TX_IRQHandler
                                    330 ;	-----------------------------------------
                                    331 ;	Register assignment is optimal.
                                    332 ;	Stack space usage: 0 bytes.
      00823B                        333 _UART1_TX_IRQHandler:
                                    334 ;	./src/stm8s_it.c: 333: }
                                    335 ; genLabel
      00823B                        336 00101$:
                                    337 ; genEndFunction
      00823B 80               [11]  338 	iret
                                    339 ;	./src/stm8s_it.c: 340: INTERRUPT_HANDLER(UART1_RX_IRQHandler, 18)
                                    340 ; genLabel
                                    341 ;	-----------------------------------------
                                    342 ;	 function UART1_RX_IRQHandler
                                    343 ;	-----------------------------------------
                                    344 ;	Register assignment is optimal.
                                    345 ;	Stack space usage: 0 bytes.
      00823C                        346 _UART1_RX_IRQHandler:
                                    347 ;	./src/stm8s_it.c: 345: }
                                    348 ; genLabel
      00823C                        349 00101$:
                                    350 ; genEndFunction
      00823C 80               [11]  351 	iret
                                    352 ;	./src/stm8s_it.c: 353: INTERRUPT_HANDLER(I2C_IRQHandler, 19)
                                    353 ; genLabel
                                    354 ;	-----------------------------------------
                                    355 ;	 function I2C_IRQHandler
                                    356 ;	-----------------------------------------
                                    357 ;	Register assignment is optimal.
                                    358 ;	Stack space usage: 0 bytes.
      00823D                        359 _I2C_IRQHandler:
                                    360 ;	./src/stm8s_it.c: 358: }
                                    361 ; genLabel
      00823D                        362 00101$:
                                    363 ; genEndFunction
      00823D 80               [11]  364 	iret
                                    365 ;	./src/stm8s_it.c: 392: INTERRUPT_HANDLER(UART3_TX_IRQHandler, 20)
                                    366 ; genLabel
                                    367 ;	-----------------------------------------
                                    368 ;	 function UART3_TX_IRQHandler
                                    369 ;	-----------------------------------------
                                    370 ;	Register assignment is optimal.
                                    371 ;	Stack space usage: 0 bytes.
      00823E                        372 _UART3_TX_IRQHandler:
                                    373 ;	./src/stm8s_it.c: 397: }
                                    374 ; genLabel
      00823E                        375 00101$:
                                    376 ; genEndFunction
      00823E 80               [11]  377 	iret
                                    378 ;	./src/stm8s_it.c: 404: INTERRUPT_HANDLER(UART3_RX_IRQHandler, 21)
                                    379 ; genLabel
                                    380 ;	-----------------------------------------
                                    381 ;	 function UART3_RX_IRQHandler
                                    382 ;	-----------------------------------------
                                    383 ;	Register assignment is optimal.
                                    384 ;	Stack space usage: 0 bytes.
      00823F                        385 _UART3_RX_IRQHandler:
                                    386 ;	./src/stm8s_it.c: 409: }
                                    387 ; genLabel
      00823F                        388 00101$:
                                    389 ; genEndFunction
      00823F 80               [11]  390 	iret
                                    391 ;	./src/stm8s_it.c: 418: INTERRUPT_HANDLER(ADC2_IRQHandler, 22)
                                    392 ; genLabel
                                    393 ;	-----------------------------------------
                                    394 ;	 function ADC2_IRQHandler
                                    395 ;	-----------------------------------------
                                    396 ;	Register assignment is optimal.
                                    397 ;	Stack space usage: 0 bytes.
      008240                        398 _ADC2_IRQHandler:
                                    399 ;	./src/stm8s_it.c: 424: return;
                                    400 ; genReturn
                                    401 ; genLabel
      008240                        402 00101$:
                                    403 ;	./src/stm8s_it.c: 426: }
                                    404 ; genEndFunction
      008240 80               [11]  405 	iret
                                    406 ;	./src/stm8s_it.c: 475: INTERRUPT_HANDLER(TIM4_UPD_OVF_IRQHandler, 23)
                                    407 ; genLabel
                                    408 ;	-----------------------------------------
                                    409 ;	 function TIM4_UPD_OVF_IRQHandler
                                    410 ;	-----------------------------------------
                                    411 ;	Register assignment might be sub-optimal.
                                    412 ;	Stack space usage: 0 bytes.
      008241                        413 _TIM4_UPD_OVF_IRQHandler:
                                    414 ;	Reset bit 6 of reg CC. Hardware bug workaround.
      008241 62               [ 2]  415 	div	x, a
                                    416 ;	./src/stm8s_it.c: 477: TIM4_ClearFlag(TIM4_FLAG_UPDATE);
                                    417 ; genSend
      008242 A6 01            [ 1]  418 	ld	a, #0x01
                                    419 ; genCall
      008244 CD 85 67         [ 4]  420 	call	_TIM4_ClearFlag
                                    421 ;	./src/stm8s_it.c: 478: miliseconds++;
                                    422 ; genAssign
      008247 CE 00 03         [ 2]  423 	ldw	x, _miliseconds+2
      00824A 90 CE 00 01      [ 2]  424 	ldw	y, _miliseconds+0
                                    425 ; genPlus
      00824E 5C               [ 1]  426 	incw	x
      00824F 26 02            [ 1]  427 	jrne	00103$
      008251 90 5C            [ 1]  428 	incw	y
      008253                        429 00103$:
                                    430 ; genAssign
      008253 CF 00 03         [ 2]  431 	ldw	_miliseconds+2, x
      008256 90 CF 00 01      [ 2]  432 	ldw	_miliseconds+0, y
                                    433 ; genLabel
      00825A                        434 00101$:
                                    435 ;	./src/stm8s_it.c: 479: }
                                    436 ; genEndFunction
      00825A 80               [11]  437 	iret
                                    438 ;	./src/stm8s_it.c: 487: INTERRUPT_HANDLER(EEPROM_EEC_IRQHandler, 24)
                                    439 ; genLabel
                                    440 ;	-----------------------------------------
                                    441 ;	 function EEPROM_EEC_IRQHandler
                                    442 ;	-----------------------------------------
                                    443 ;	Register assignment is optimal.
                                    444 ;	Stack space usage: 0 bytes.
      00825B                        445 _EEPROM_EEC_IRQHandler:
                                    446 ;	./src/stm8s_it.c: 492: }
                                    447 ; genLabel
      00825B                        448 00101$:
                                    449 ; genEndFunction
      00825B 80               [11]  450 	iret
                                    451 	.area CODE
                                    452 	.area CONST
                                    453 	.area INITIALIZER
                                    454 	.area CABS (ABS)
