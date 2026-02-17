                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ISO C Compiler 
                                      3 ; Version 4.4.0 #14620 (Linux)
                                      4 ;--------------------------------------------------------
                                      5 	.module milis
                                      6 	.optsdcc -mstm8
                                      7 	
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _TIM4_ClearFlag
                                     12 	.globl _TIM4_ITConfig
                                     13 	.globl _TIM4_Cmd
                                     14 	.globl _TIM4_TimeBaseInit
                                     15 	.globl _ITC_SetSoftwarePriority
                                     16 	.globl _miliseconds
                                     17 	.globl _milis
                                     18 	.globl _init_milis
                                     19 ;--------------------------------------------------------
                                     20 ; ram data
                                     21 ;--------------------------------------------------------
                                     22 	.area DATA
                                     23 ;--------------------------------------------------------
                                     24 ; ram data
                                     25 ;--------------------------------------------------------
                                     26 	.area INITIALIZED
                           000000    27 G$miliseconds$0_0$0==.
      000001                         28 _miliseconds::
      000001                         29 	.ds 4
                                     30 ;--------------------------------------------------------
                                     31 ; absolute external ram data
                                     32 ;--------------------------------------------------------
                                     33 	.area DABS (ABS)
                                     34 
                                     35 ; default segment ordering for linker
                                     36 	.area HOME
                                     37 	.area GSINIT
                                     38 	.area GSFINAL
                                     39 	.area CONST
                                     40 	.area INITIALIZER
                                     41 	.area CODE
                                     42 
                                     43 ;--------------------------------------------------------
                                     44 ; global & static initialisations
                                     45 ;--------------------------------------------------------
                                     46 	.area HOME
                                     47 	.area GSINIT
                                     48 	.area GSFINAL
                                     49 	.area GSINIT
                                     50 ;--------------------------------------------------------
                                     51 ; Home
                                     52 ;--------------------------------------------------------
                                     53 	.area HOME
                                     54 	.area HOME
                                     55 ;--------------------------------------------------------
                                     56 ; code
                                     57 ;--------------------------------------------------------
                                     58 	.area CODE
                           000000    59 	Smilis$milis$0 ==.
                                     60 ;	./src/milis.c: 13: MILIS_PROTOTYPE
                                     61 ; genLabel
                                     62 ;	-----------------------------------------
                                     63 ;	 function milis
                                     64 ;	-----------------------------------------
                                     65 ;	Register assignment is optimal.
                                     66 ;	Stack space usage: 4 bytes.
      0081C9                         67 _milis:
                           000000    68 	Smilis$milis$1 ==.
      0081C9 52 04            [ 2]   69 	sub	sp, #4
                           000002    70 	Smilis$milis$2 ==.
                           000002    71 	Smilis$milis$3 ==.
                                     72 ;	./src/milis.c: 20: TIM4_ITConfig(TIM4_IT_UPDATE, DISABLE);
                                     73 ; genIPush
      0081CB 4B 00            [ 1]   74 	push	#0x00
                           000004    75 	Smilis$milis$4 ==.
                                     76 ; genSend
      0081CD A6 01            [ 1]   77 	ld	a, #0x01
                                     78 ; genCall
      0081CF CD 82 C7         [ 4]   79 	call	_TIM4_ITConfig
                           000009    80 	Smilis$milis$5 ==.
                           000009    81 	Smilis$milis$6 ==.
                                     82 ;	./src/milis.c: 21: tmp = miliseconds;
                                     83 ; genAssign
      0081D2 CE 00 03         [ 2]   84 	ldw	x, _miliseconds+2
      0081D5 90 CE 00 01      [ 2]   85 	ldw	y, _miliseconds+0
      0081D9 17 01            [ 2]   86 	ldw	(0x01, sp), y
                           000012    87 	Smilis$milis$7 ==.
                                     88 ;	./src/milis.c: 22: TIM4_ITConfig(TIM4_IT_UPDATE, ENABLE);
                                     89 ; genIPush
      0081DB 89               [ 2]   90 	pushw	x
                           000013    91 	Smilis$milis$8 ==.
      0081DC 4B 01            [ 1]   92 	push	#0x01
                           000015    93 	Smilis$milis$9 ==.
                                     94 ; genSend
      0081DE A6 01            [ 1]   95 	ld	a, #0x01
                                     96 ; genCall
      0081E0 CD 82 C7         [ 4]   97 	call	_TIM4_ITConfig
                           00001A    98 	Smilis$milis$10 ==.
      0081E3 85               [ 2]   99 	popw	x
                           00001B   100 	Smilis$milis$11 ==.
                           00001B   101 	Smilis$milis$12 ==.
                                    102 ;	./src/milis.c: 23: return tmp;
                                    103 ; genReturn
      0081E4 16 01            [ 2]  104 	ldw	y, (0x01, sp)
                                    105 ; genLabel
      0081E6                        106 00101$:
                           00001D   107 	Smilis$milis$13 ==.
                                    108 ;	./src/milis.c: 24: }
                                    109 ; genEndFunction
      0081E6 5B 04            [ 2]  110 	addw	sp, #4
                           00001F   111 	Smilis$milis$14 ==.
                           00001F   112 	Smilis$milis$15 ==.
                           00001F   113 	XG$milis$0$0 ==.
      0081E8 81               [ 4]  114 	ret
                           000020   115 	Smilis$milis$16 ==.
                           000020   116 	Smilis$init_milis$17 ==.
                                    117 ;	./src/milis.c: 27: void init_milis(void)
                                    118 ; genLabel
                                    119 ;	-----------------------------------------
                                    120 ;	 function init_milis
                                    121 ;	-----------------------------------------
                                    122 ;	Register assignment is optimal.
                                    123 ;	Stack space usage: 0 bytes.
      0081E9                        124 _init_milis:
                           000020   125 	Smilis$init_milis$18 ==.
                           000020   126 	Smilis$init_milis$19 ==.
                                    127 ;	./src/milis.c: 29: TIM4_TimeBaseInit(PRESCALER, PERIOD);       // (16MHz / 128) / 125 = 1000Hz
                                    128 ; genIPush
      0081E9 4B 7C            [ 1]  129 	push	#0x7c
                           000022   130 	Smilis$init_milis$20 ==.
                                    131 ; genSend
      0081EB A6 07            [ 1]  132 	ld	a, #0x07
                                    133 ; genCall
      0081ED CD 84 93         [ 4]  134 	call	_TIM4_TimeBaseInit
                           000027   135 	Smilis$init_milis$21 ==.
                           000027   136 	Smilis$init_milis$22 ==.
                                    137 ;	./src/milis.c: 30: TIM4_ClearFlag(TIM4_FLAG_UPDATE);
                                    138 ; genSend
      0081F0 A6 01            [ 1]  139 	ld	a, #0x01
                                    140 ; genCall
      0081F2 CD 85 1B         [ 4]  141 	call	_TIM4_ClearFlag
                           00002C   142 	Smilis$init_milis$23 ==.
                                    143 ;	./src/milis.c: 31: TIM4_ITConfig(TIM4_IT_UPDATE, ENABLE);
                                    144 ; genIPush
      0081F5 4B 01            [ 1]  145 	push	#0x01
                           00002E   146 	Smilis$init_milis$24 ==.
                                    147 ; genSend
      0081F7 A6 01            [ 1]  148 	ld	a, #0x01
                                    149 ; genCall
      0081F9 CD 82 C7         [ 4]  150 	call	_TIM4_ITConfig
                           000033   151 	Smilis$init_milis$25 ==.
                           000033   152 	Smilis$init_milis$26 ==.
                                    153 ;	./src/milis.c: 32: ITC_SetSoftwarePriority(ITC_IRQ_TIM4_OVF, ITC_PRIORITYLEVEL_1);     // nízká priorita pøerušení
                                    154 ; genIPush
      0081FC 4B 01            [ 1]  155 	push	#0x01
                           000035   156 	Smilis$init_milis$27 ==.
                                    157 ; genSend
      0081FE A6 17            [ 1]  158 	ld	a, #0x17
                                    159 ; genCall
      008200 CD 83 9A         [ 4]  160 	call	_ITC_SetSoftwarePriority
                           00003A   161 	Smilis$init_milis$28 ==.
                           00003A   162 	Smilis$init_milis$29 ==.
                                    163 ;	./src/milis.c: 33: enableInterrupts();
                                    164 ;	genInline
      008203 9A               [ 1]  165 	rim
                           00003B   166 	Smilis$init_milis$30 ==.
                                    167 ;	./src/milis.c: 34: TIM4_Cmd(ENABLE);
                                    168 ; genSend
      008204 A6 01            [ 1]  169 	ld	a, #0x01
                                    170 ; genCall
      008206 CC 83 69         [ 2]  171 	jp	_TIM4_Cmd
                                    172 ; genLabel
      008209                        173 00101$:
                           000040   174 	Smilis$init_milis$31 ==.
                                    175 ;	./src/milis.c: 35: }
                                    176 ; genEndFunction
                           000040   177 	Smilis$init_milis$32 ==.
                           000040   178 	XG$init_milis$0$0 ==.
      008209 81               [ 4]  179 	ret
                           000041   180 	Smilis$init_milis$33 ==.
                                    181 	.area CODE
                                    182 	.area CONST
                                    183 	.area INITIALIZER
                           000000   184 Fmilis$__xinit_miliseconds$0_0$0 == .
      008095                        185 __xinit__miliseconds:
      008095 00 00 00 00            186 	.byte #0x00, #0x00, #0x00, #0x00	; 0
                                    187 	.area CABS (ABS)
                                    188 
                                    189 	.area .debug_line (NOLOAD)
      0003BA 00 00 01 8F            190 	.dw	0,Ldebug_line_end-Ldebug_line_start
      0003BE                        191 Ldebug_line_start:
      0003BE 00 02                  192 	.dw	2
      0003C0 00 00 00 F1            193 	.dw	0,Ldebug_line_stmt-6-Ldebug_line_start
      0003C4 01                     194 	.db	1
      0003C5 01                     195 	.db	1
      0003C6 FB                     196 	.db	-5
      0003C7 0F                     197 	.db	15
      0003C8 0A                     198 	.db	10
      0003C9 00                     199 	.db	0
      0003CA 01                     200 	.db	1
      0003CB 01                     201 	.db	1
      0003CC 01                     202 	.db	1
      0003CD 01                     203 	.db	1
      0003CE 00                     204 	.db	0
      0003CF 00                     205 	.db	0
      0003D0 00                     206 	.db	0
      0003D1 01                     207 	.db	1
      0003D2 2F 75 73 72 2F 6C 6F   208 	.ascii "/usr/local/stow/sdcc-4.4.0/bin/../share/sdcc/include/stm8"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 62
             69 6E 2F 2E 2E 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65 2F 73 74 6D
             38
      00040B 00                     209 	.db	0
      00040C 2F 75 73 72 2F 6C 6F   210 	.ascii "/usr/local/stow/sdcc-4.4.0/share/sdcc/include/stm8"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65 2F 73 74 6D
             38
      00043E 00                     211 	.db	0
      00043F 2F 75 73 72 2F 6C 6F   212 	.ascii "/usr/local/stow/sdcc-4.4.0/bin/../share/sdcc/include"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 62
             69 6E 2F 2E 2E 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65
      000473 00                     213 	.db	0
      000474 2F 75 73 72 2F 6C 6F   214 	.ascii "/usr/local/stow/sdcc-4.4.0/share/sdcc/include"
             63 61 6C 2F 73 74 6F
             77 2F 73 64 63 63 2D
             34 2E 34 2E 30 2F 73
             68 61 72 65 2F 73 64
             63 63 2F 69 6E 63 6C
             75 64 65
      0004A1 00                     215 	.db	0
      0004A2 00                     216 	.db	0
      0004A3 2E 2F 73 72 63 2F 6D   217 	.ascii "./src/milis.c"
             69 6C 69 73 2E 63
      0004B0 00                     218 	.db	0
      0004B1 00                     219 	.uleb128	0
      0004B2 00                     220 	.uleb128	0
      0004B3 00                     221 	.uleb128	0
      0004B4 00                     222 	.db	0
      0004B5                        223 Ldebug_line_stmt:
      0004B5 00                     224 	.db	0
      0004B6 05                     225 	.uleb128	5
      0004B7 02                     226 	.db	2
      0004B8 00 00 81 C9            227 	.dw	0,(Smilis$milis$0)
      0004BC 03                     228 	.db	3
      0004BD 0C                     229 	.sleb128	12
      0004BE 01                     230 	.db	1
      0004BF 00                     231 	.db	0
      0004C0 05                     232 	.uleb128	5
      0004C1 02                     233 	.db	2
      0004C2 00 00 81 CB            234 	.dw	0,(Smilis$milis$3)
      0004C6 03                     235 	.db	3
      0004C7 07                     236 	.sleb128	7
      0004C8 01                     237 	.db	1
      0004C9 00                     238 	.db	0
      0004CA 05                     239 	.uleb128	5
      0004CB 02                     240 	.db	2
      0004CC 00 00 81 D2            241 	.dw	0,(Smilis$milis$6)
      0004D0 03                     242 	.db	3
      0004D1 01                     243 	.sleb128	1
      0004D2 01                     244 	.db	1
      0004D3 00                     245 	.db	0
      0004D4 05                     246 	.uleb128	5
      0004D5 02                     247 	.db	2
      0004D6 00 00 81 DB            248 	.dw	0,(Smilis$milis$7)
      0004DA 03                     249 	.db	3
      0004DB 01                     250 	.sleb128	1
      0004DC 01                     251 	.db	1
      0004DD 00                     252 	.db	0
      0004DE 05                     253 	.uleb128	5
      0004DF 02                     254 	.db	2
      0004E0 00 00 81 E4            255 	.dw	0,(Smilis$milis$12)
      0004E4 03                     256 	.db	3
      0004E5 01                     257 	.sleb128	1
      0004E6 01                     258 	.db	1
      0004E7 00                     259 	.db	0
      0004E8 05                     260 	.uleb128	5
      0004E9 02                     261 	.db	2
      0004EA 00 00 81 E6            262 	.dw	0,(Smilis$milis$13)
      0004EE 03                     263 	.db	3
      0004EF 01                     264 	.sleb128	1
      0004F0 01                     265 	.db	1
      0004F1 09                     266 	.db	9
      0004F2 00 03                  267 	.dw	1+Smilis$milis$15-Smilis$milis$13
      0004F4 00                     268 	.db	0
      0004F5 01                     269 	.uleb128	1
      0004F6 01                     270 	.db	1
      0004F7 00                     271 	.db	0
      0004F8 05                     272 	.uleb128	5
      0004F9 02                     273 	.db	2
      0004FA 00 00 81 E9            274 	.dw	0,(Smilis$init_milis$17)
      0004FE 03                     275 	.db	3
      0004FF 1A                     276 	.sleb128	26
      000500 01                     277 	.db	1
      000501 00                     278 	.db	0
      000502 05                     279 	.uleb128	5
      000503 02                     280 	.db	2
      000504 00 00 81 E9            281 	.dw	0,(Smilis$init_milis$19)
      000508 03                     282 	.db	3
      000509 02                     283 	.sleb128	2
      00050A 01                     284 	.db	1
      00050B 00                     285 	.db	0
      00050C 05                     286 	.uleb128	5
      00050D 02                     287 	.db	2
      00050E 00 00 81 F0            288 	.dw	0,(Smilis$init_milis$22)
      000512 03                     289 	.db	3
      000513 01                     290 	.sleb128	1
      000514 01                     291 	.db	1
      000515 00                     292 	.db	0
      000516 05                     293 	.uleb128	5
      000517 02                     294 	.db	2
      000518 00 00 81 F5            295 	.dw	0,(Smilis$init_milis$23)
      00051C 03                     296 	.db	3
      00051D 01                     297 	.sleb128	1
      00051E 01                     298 	.db	1
      00051F 00                     299 	.db	0
      000520 05                     300 	.uleb128	5
      000521 02                     301 	.db	2
      000522 00 00 81 FC            302 	.dw	0,(Smilis$init_milis$26)
      000526 03                     303 	.db	3
      000527 01                     304 	.sleb128	1
      000528 01                     305 	.db	1
      000529 00                     306 	.db	0
      00052A 05                     307 	.uleb128	5
      00052B 02                     308 	.db	2
      00052C 00 00 82 03            309 	.dw	0,(Smilis$init_milis$29)
      000530 03                     310 	.db	3
      000531 01                     311 	.sleb128	1
      000532 01                     312 	.db	1
      000533 00                     313 	.db	0
      000534 05                     314 	.uleb128	5
      000535 02                     315 	.db	2
      000536 00 00 82 04            316 	.dw	0,(Smilis$init_milis$30)
      00053A 03                     317 	.db	3
      00053B 01                     318 	.sleb128	1
      00053C 01                     319 	.db	1
      00053D 00                     320 	.db	0
      00053E 05                     321 	.uleb128	5
      00053F 02                     322 	.db	2
      000540 00 00 82 09            323 	.dw	0,(Smilis$init_milis$31)
      000544 03                     324 	.db	3
      000545 01                     325 	.sleb128	1
      000546 01                     326 	.db	1
      000547 09                     327 	.db	9
      000548 00 01                  328 	.dw	1+Smilis$init_milis$32-Smilis$init_milis$31
      00054A 00                     329 	.db	0
      00054B 01                     330 	.uleb128	1
      00054C 01                     331 	.db	1
      00054D                        332 Ldebug_line_end:
                                    333 
                                    334 	.area .debug_loc (NOLOAD)
      000234                        335 Ldebug_loc_start:
      000234 00 00 82 03            336 	.dw	0,(Smilis$init_milis$28)
      000238 00 00 82 0A            337 	.dw	0,(Smilis$init_milis$33)
      00023C 00 02                  338 	.dw	2
      00023E 78                     339 	.db	120
      00023F 01                     340 	.sleb128	1
      000240 00 00 81 FE            341 	.dw	0,(Smilis$init_milis$27)
      000244 00 00 82 03            342 	.dw	0,(Smilis$init_milis$28)
      000248 00 02                  343 	.dw	2
      00024A 78                     344 	.db	120
      00024B 02                     345 	.sleb128	2
      00024C 00 00 81 FC            346 	.dw	0,(Smilis$init_milis$25)
      000250 00 00 81 FE            347 	.dw	0,(Smilis$init_milis$27)
      000254 00 02                  348 	.dw	2
      000256 78                     349 	.db	120
      000257 01                     350 	.sleb128	1
      000258 00 00 81 F7            351 	.dw	0,(Smilis$init_milis$24)
      00025C 00 00 81 FC            352 	.dw	0,(Smilis$init_milis$25)
      000260 00 02                  353 	.dw	2
      000262 78                     354 	.db	120
      000263 02                     355 	.sleb128	2
      000264 00 00 81 F0            356 	.dw	0,(Smilis$init_milis$21)
      000268 00 00 81 F7            357 	.dw	0,(Smilis$init_milis$24)
      00026C 00 02                  358 	.dw	2
      00026E 78                     359 	.db	120
      00026F 01                     360 	.sleb128	1
      000270 00 00 81 EB            361 	.dw	0,(Smilis$init_milis$20)
      000274 00 00 81 F0            362 	.dw	0,(Smilis$init_milis$21)
      000278 00 02                  363 	.dw	2
      00027A 78                     364 	.db	120
      00027B 02                     365 	.sleb128	2
      00027C 00 00 81 E9            366 	.dw	0,(Smilis$init_milis$18)
      000280 00 00 81 EB            367 	.dw	0,(Smilis$init_milis$20)
      000284 00 02                  368 	.dw	2
      000286 78                     369 	.db	120
      000287 01                     370 	.sleb128	1
      000288 00 00 00 00            371 	.dw	0,0
      00028C 00 00 00 00            372 	.dw	0,0
      000290 00 00 81 E8            373 	.dw	0,(Smilis$milis$14)
      000294 00 00 81 E9            374 	.dw	0,(Smilis$milis$16)
      000298 00 02                  375 	.dw	2
      00029A 78                     376 	.db	120
      00029B 01                     377 	.sleb128	1
      00029C 00 00 81 E4            378 	.dw	0,(Smilis$milis$11)
      0002A0 00 00 81 E8            379 	.dw	0,(Smilis$milis$14)
      0002A4 00 02                  380 	.dw	2
      0002A6 78                     381 	.db	120
      0002A7 05                     382 	.sleb128	5
      0002A8 00 00 81 E3            383 	.dw	0,(Smilis$milis$10)
      0002AC 00 00 81 E4            384 	.dw	0,(Smilis$milis$11)
      0002B0 00 02                  385 	.dw	2
      0002B2 78                     386 	.db	120
      0002B3 07                     387 	.sleb128	7
      0002B4 00 00 81 DE            388 	.dw	0,(Smilis$milis$9)
      0002B8 00 00 81 E3            389 	.dw	0,(Smilis$milis$10)
      0002BC 00 02                  390 	.dw	2
      0002BE 78                     391 	.db	120
      0002BF 08                     392 	.sleb128	8
      0002C0 00 00 81 DC            393 	.dw	0,(Smilis$milis$8)
      0002C4 00 00 81 DE            394 	.dw	0,(Smilis$milis$9)
      0002C8 00 02                  395 	.dw	2
      0002CA 78                     396 	.db	120
      0002CB 07                     397 	.sleb128	7
      0002CC 00 00 81 D2            398 	.dw	0,(Smilis$milis$5)
      0002D0 00 00 81 DC            399 	.dw	0,(Smilis$milis$8)
      0002D4 00 02                  400 	.dw	2
      0002D6 78                     401 	.db	120
      0002D7 05                     402 	.sleb128	5
      0002D8 00 00 81 CD            403 	.dw	0,(Smilis$milis$4)
      0002DC 00 00 81 D2            404 	.dw	0,(Smilis$milis$5)
      0002E0 00 02                  405 	.dw	2
      0002E2 78                     406 	.db	120
      0002E3 06                     407 	.sleb128	6
      0002E4 00 00 81 CB            408 	.dw	0,(Smilis$milis$2)
      0002E8 00 00 81 CD            409 	.dw	0,(Smilis$milis$4)
      0002EC 00 02                  410 	.dw	2
      0002EE 78                     411 	.db	120
      0002EF 05                     412 	.sleb128	5
      0002F0 00 00 81 C9            413 	.dw	0,(Smilis$milis$1)
      0002F4 00 00 81 CB            414 	.dw	0,(Smilis$milis$2)
      0002F8 00 02                  415 	.dw	2
      0002FA 78                     416 	.db	120
      0002FB 01                     417 	.sleb128	1
      0002FC 00 00 00 00            418 	.dw	0,0
      000300 00 00 00 00            419 	.dw	0,0
                                    420 
                                    421 	.area .debug_abbrev (NOLOAD)
      0000CF                        422 Ldebug_abbrev:
      0000CF 01                     423 	.uleb128	1
      0000D0 11                     424 	.uleb128	17
      0000D1 01                     425 	.db	1
      0000D2 03                     426 	.uleb128	3
      0000D3 08                     427 	.uleb128	8
      0000D4 10                     428 	.uleb128	16
      0000D5 06                     429 	.uleb128	6
      0000D6 13                     430 	.uleb128	19
      0000D7 0B                     431 	.uleb128	11
      0000D8 25                     432 	.uleb128	37
      0000D9 08                     433 	.uleb128	8
      0000DA 00                     434 	.uleb128	0
      0000DB 00                     435 	.uleb128	0
      0000DC 02                     436 	.uleb128	2
      0000DD 24                     437 	.uleb128	36
      0000DE 00                     438 	.db	0
      0000DF 03                     439 	.uleb128	3
      0000E0 08                     440 	.uleb128	8
      0000E1 0B                     441 	.uleb128	11
      0000E2 0B                     442 	.uleb128	11
      0000E3 3E                     443 	.uleb128	62
      0000E4 0B                     444 	.uleb128	11
      0000E5 00                     445 	.uleb128	0
      0000E6 00                     446 	.uleb128	0
      0000E7 03                     447 	.uleb128	3
      0000E8 2E                     448 	.uleb128	46
      0000E9 01                     449 	.db	1
      0000EA 01                     450 	.uleb128	1
      0000EB 13                     451 	.uleb128	19
      0000EC 03                     452 	.uleb128	3
      0000ED 08                     453 	.uleb128	8
      0000EE 11                     454 	.uleb128	17
      0000EF 01                     455 	.uleb128	1
      0000F0 12                     456 	.uleb128	18
      0000F1 01                     457 	.uleb128	1
      0000F2 3F                     458 	.uleb128	63
      0000F3 0C                     459 	.uleb128	12
      0000F4 40                     460 	.uleb128	64
      0000F5 06                     461 	.uleb128	6
      0000F6 49                     462 	.uleb128	73
      0000F7 13                     463 	.uleb128	19
      0000F8 00                     464 	.uleb128	0
      0000F9 00                     465 	.uleb128	0
      0000FA 04                     466 	.uleb128	4
      0000FB 34                     467 	.uleb128	52
      0000FC 00                     468 	.db	0
      0000FD 02                     469 	.uleb128	2
      0000FE 0A                     470 	.uleb128	10
      0000FF 03                     471 	.uleb128	3
      000100 08                     472 	.uleb128	8
      000101 49                     473 	.uleb128	73
      000102 13                     474 	.uleb128	19
      000103 00                     475 	.uleb128	0
      000104 00                     476 	.uleb128	0
      000105 05                     477 	.uleb128	5
      000106 2E                     478 	.uleb128	46
      000107 00                     479 	.db	0
      000108 03                     480 	.uleb128	3
      000109 08                     481 	.uleb128	8
      00010A 11                     482 	.uleb128	17
      00010B 01                     483 	.uleb128	1
      00010C 12                     484 	.uleb128	18
      00010D 01                     485 	.uleb128	1
      00010E 3F                     486 	.uleb128	63
      00010F 0C                     487 	.uleb128	12
      000110 40                     488 	.uleb128	64
      000111 06                     489 	.uleb128	6
      000112 00                     490 	.uleb128	0
      000113 00                     491 	.uleb128	0
      000114 06                     492 	.uleb128	6
      000115 35                     493 	.uleb128	53
      000116 00                     494 	.db	0
      000117 49                     495 	.uleb128	73
      000118 13                     496 	.uleb128	19
      000119 00                     497 	.uleb128	0
      00011A 00                     498 	.uleb128	0
      00011B 07                     499 	.uleb128	7
      00011C 34                     500 	.uleb128	52
      00011D 00                     501 	.db	0
      00011E 02                     502 	.uleb128	2
      00011F 0A                     503 	.uleb128	10
      000120 03                     504 	.uleb128	3
      000121 08                     505 	.uleb128	8
      000122 3F                     506 	.uleb128	63
      000123 0C                     507 	.uleb128	12
      000124 49                     508 	.uleb128	73
      000125 13                     509 	.uleb128	19
      000126 00                     510 	.uleb128	0
      000127 00                     511 	.uleb128	0
      000128 00                     512 	.uleb128	0
                                    513 
                                    514 	.area .debug_info (NOLOAD)
      00047C 00 00 00 B2            515 	.dw	0,Ldebug_info_end-Ldebug_info_start
      000480                        516 Ldebug_info_start:
      000480 00 02                  517 	.dw	2
      000482 00 00 00 CF            518 	.dw	0,(Ldebug_abbrev)
      000486 04                     519 	.db	4
      000487 01                     520 	.uleb128	1
      000488 2E 2F 73 72 63 2F 6D   521 	.ascii "./src/milis.c"
             69 6C 69 73 2E 63
      000495 00                     522 	.db	0
      000496 00 00 03 BA            523 	.dw	0,(Ldebug_line_start+-4)
      00049A 01                     524 	.db	1
      00049B 53 44 43 43 20 76 65   525 	.ascii "SDCC version 4.4.0 #14620"
             72 73 69 6F 6E 20 34
             2E 34 2E 30 20 23 31
             34 36 32 30
      0004B4 00                     526 	.db	0
      0004B5 02                     527 	.uleb128	2
      0004B6 75 6E 73 69 67 6E 65   528 	.ascii "unsigned long"
             64 20 6C 6F 6E 67
      0004C3 00                     529 	.db	0
      0004C4 04                     530 	.db	4
      0004C5 07                     531 	.db	7
      0004C6 03                     532 	.uleb128	3
      0004C7 00 00 00 7F            533 	.dw	0,127
      0004CB 6D 69 6C 69 73         534 	.ascii "milis"
      0004D0 00                     535 	.db	0
      0004D1 00 00 81 C9            536 	.dw	0,(_milis)
      0004D5 00 00 81 E9            537 	.dw	0,(XG$milis$0$0+1)
      0004D9 01                     538 	.db	1
      0004DA 00 00 02 90            539 	.dw	0,(Ldebug_loc_start+92)
      0004DE 00 00 00 39            540 	.dw	0,57
      0004E2 04                     541 	.uleb128	4
      0004E3 0E                     542 	.db	14
      0004E4 91                     543 	.db	145
      0004E5 7C                     544 	.sleb128	-4
      0004E6 93                     545 	.db	147
      0004E7 01                     546 	.uleb128	1
      0004E8 91                     547 	.db	145
      0004E9 7D                     548 	.sleb128	-3
      0004EA 93                     549 	.db	147
      0004EB 01                     550 	.uleb128	1
      0004EC 52                     551 	.db	82
      0004ED 93                     552 	.db	147
      0004EE 01                     553 	.uleb128	1
      0004EF 51                     554 	.db	81
      0004F0 93                     555 	.db	147
      0004F1 01                     556 	.uleb128	1
      0004F2 74 6D 70               557 	.ascii "tmp"
      0004F5 00                     558 	.db	0
      0004F6 00 00 00 39            559 	.dw	0,57
      0004FA 00                     560 	.uleb128	0
      0004FB 05                     561 	.uleb128	5
      0004FC 69 6E 69 74 5F 6D 69   562 	.ascii "init_milis"
             6C 69 73
      000506 00                     563 	.db	0
      000507 00 00 81 E9            564 	.dw	0,(_init_milis)
      00050B 00 00 82 0A            565 	.dw	0,(XG$init_milis$0$0+1)
      00050F 01                     566 	.db	1
      000510 00 00 02 34            567 	.dw	0,(Ldebug_loc_start)
      000514 06                     568 	.uleb128	6
      000515 00 00 00 39            569 	.dw	0,57
      000519 07                     570 	.uleb128	7
      00051A 05                     571 	.db	5
      00051B 03                     572 	.db	3
      00051C 00 00 00 01            573 	.dw	0,(_miliseconds)
      000520 6D 69 6C 69 73 65 63   574 	.ascii "miliseconds"
             6F 6E 64 73
      00052B 00                     575 	.db	0
      00052C 01                     576 	.db	1
      00052D 00 00 00 98            577 	.dw	0,152
      000531 00                     578 	.uleb128	0
      000532                        579 Ldebug_info_end:
                                    580 
                                    581 	.area .debug_pubnames (NOLOAD)
      000050 00 00 00 37            582 	.dw	0,Ldebug_pubnames_end-Ldebug_pubnames_start
      000054                        583 Ldebug_pubnames_start:
      000054 00 02                  584 	.dw	2
      000056 00 00 04 7C            585 	.dw	0,(Ldebug_info_start-4)
      00005A 00 00 00 B6            586 	.dw	0,4+Ldebug_info_end-Ldebug_info_start
      00005E 00 00 00 4A            587 	.dw	0,74
      000062 6D 69 6C 69 73         588 	.ascii "milis"
      000067 00                     589 	.db	0
      000068 00 00 00 7F            590 	.dw	0,127
      00006C 69 6E 69 74 5F 6D 69   591 	.ascii "init_milis"
             6C 69 73
      000076 00                     592 	.db	0
      000077 00 00 00 9D            593 	.dw	0,157
      00007B 6D 69 6C 69 73 65 63   594 	.ascii "miliseconds"
             6F 6E 64 73
      000086 00                     595 	.db	0
      000087 00 00 00 00            596 	.dw	0,0
      00008B                        597 Ldebug_pubnames_end:
                                    598 
                                    599 	.area .debug_frame (NOLOAD)
      000214 00 00                  600 	.dw	0
      000216 00 10                  601 	.dw	Ldebug_CIE0_end-Ldebug_CIE0_start
      000218                        602 Ldebug_CIE0_start:
      000218 FF FF                  603 	.dw	0xffff
      00021A FF FF                  604 	.dw	0xffff
      00021C 01                     605 	.db	1
      00021D 00                     606 	.db	0
      00021E 01                     607 	.uleb128	1
      00021F 7F                     608 	.sleb128	-1
      000220 09                     609 	.db	9
      000221 0C                     610 	.db	12
      000222 08                     611 	.uleb128	8
      000223 02                     612 	.uleb128	2
      000224 89                     613 	.db	137
      000225 01                     614 	.uleb128	1
      000226 00                     615 	.db	0
      000227 00                     616 	.db	0
      000228                        617 Ldebug_CIE0_end:
      000228 00 00 00 40            618 	.dw	0,64
      00022C 00 00 02 14            619 	.dw	0,(Ldebug_CIE0_start-4)
      000230 00 00 81 E9            620 	.dw	0,(Smilis$init_milis$18)	;initial loc
      000234 00 00 00 21            621 	.dw	0,Smilis$init_milis$33-Smilis$init_milis$18
      000238 01                     622 	.db	1
      000239 00 00 81 E9            623 	.dw	0,(Smilis$init_milis$18)
      00023D 0E                     624 	.db	14
      00023E 02                     625 	.uleb128	2
      00023F 01                     626 	.db	1
      000240 00 00 81 EB            627 	.dw	0,(Smilis$init_milis$20)
      000244 0E                     628 	.db	14
      000245 03                     629 	.uleb128	3
      000246 01                     630 	.db	1
      000247 00 00 81 F0            631 	.dw	0,(Smilis$init_milis$21)
      00024B 0E                     632 	.db	14
      00024C 02                     633 	.uleb128	2
      00024D 01                     634 	.db	1
      00024E 00 00 81 F7            635 	.dw	0,(Smilis$init_milis$24)
      000252 0E                     636 	.db	14
      000253 03                     637 	.uleb128	3
      000254 01                     638 	.db	1
      000255 00 00 81 FC            639 	.dw	0,(Smilis$init_milis$25)
      000259 0E                     640 	.db	14
      00025A 02                     641 	.uleb128	2
      00025B 01                     642 	.db	1
      00025C 00 00 81 FE            643 	.dw	0,(Smilis$init_milis$27)
      000260 0E                     644 	.db	14
      000261 03                     645 	.uleb128	3
      000262 01                     646 	.db	1
      000263 00 00 82 03            647 	.dw	0,(Smilis$init_milis$28)
      000267 0E                     648 	.db	14
      000268 02                     649 	.uleb128	2
      000269 00                     650 	.db	0
      00026A 00                     651 	.db	0
      00026B 00                     652 	.db	0
                                    653 
                                    654 	.area .debug_frame (NOLOAD)
      00026C 00 00                  655 	.dw	0
      00026E 00 10                  656 	.dw	Ldebug_CIE1_end-Ldebug_CIE1_start
      000270                        657 Ldebug_CIE1_start:
      000270 FF FF                  658 	.dw	0xffff
      000272 FF FF                  659 	.dw	0xffff
      000274 01                     660 	.db	1
      000275 00                     661 	.db	0
      000276 01                     662 	.uleb128	1
      000277 7F                     663 	.sleb128	-1
      000278 09                     664 	.db	9
      000279 0C                     665 	.db	12
      00027A 08                     666 	.uleb128	8
      00027B 02                     667 	.uleb128	2
      00027C 89                     668 	.db	137
      00027D 01                     669 	.uleb128	1
      00027E 00                     670 	.db	0
      00027F 00                     671 	.db	0
      000280                        672 Ldebug_CIE1_end:
      000280 00 00 00 4C            673 	.dw	0,76
      000284 00 00 02 6C            674 	.dw	0,(Ldebug_CIE1_start-4)
      000288 00 00 81 C9            675 	.dw	0,(Smilis$milis$1)	;initial loc
      00028C 00 00 00 20            676 	.dw	0,Smilis$milis$16-Smilis$milis$1
      000290 01                     677 	.db	1
      000291 00 00 81 C9            678 	.dw	0,(Smilis$milis$1)
      000295 0E                     679 	.db	14
      000296 02                     680 	.uleb128	2
      000297 01                     681 	.db	1
      000298 00 00 81 CB            682 	.dw	0,(Smilis$milis$2)
      00029C 0E                     683 	.db	14
      00029D 06                     684 	.uleb128	6
      00029E 01                     685 	.db	1
      00029F 00 00 81 CD            686 	.dw	0,(Smilis$milis$4)
      0002A3 0E                     687 	.db	14
      0002A4 07                     688 	.uleb128	7
      0002A5 01                     689 	.db	1
      0002A6 00 00 81 D2            690 	.dw	0,(Smilis$milis$5)
      0002AA 0E                     691 	.db	14
      0002AB 06                     692 	.uleb128	6
      0002AC 01                     693 	.db	1
      0002AD 00 00 81 DC            694 	.dw	0,(Smilis$milis$8)
      0002B1 0E                     695 	.db	14
      0002B2 08                     696 	.uleb128	8
      0002B3 01                     697 	.db	1
      0002B4 00 00 81 DE            698 	.dw	0,(Smilis$milis$9)
      0002B8 0E                     699 	.db	14
      0002B9 09                     700 	.uleb128	9
      0002BA 01                     701 	.db	1
      0002BB 00 00 81 E3            702 	.dw	0,(Smilis$milis$10)
      0002BF 0E                     703 	.db	14
      0002C0 08                     704 	.uleb128	8
      0002C1 01                     705 	.db	1
      0002C2 00 00 81 E4            706 	.dw	0,(Smilis$milis$11)
      0002C6 0E                     707 	.db	14
      0002C7 06                     708 	.uleb128	6
      0002C8 01                     709 	.db	1
      0002C9 00 00 81 E8            710 	.dw	0,(Smilis$milis$14)
      0002CD 0E                     711 	.db	14
      0002CE 02                     712 	.uleb128	2
      0002CF 00                     713 	.db	0
