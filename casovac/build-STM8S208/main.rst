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
                                     14 	.globl _TIM3_ITConfig
                                     15 	.globl _TIM3_Cmd
                                     16 	.globl _TIM3_TimeBaseInit
                                     17 	.globl _GPIO_WriteReverse
                                     18 	.globl _GPIO_Init
                                     19 	.globl _CLK_HSIPrescalerConfig
                                     20 	.globl _init
                                     21 ;--------------------------------------------------------
                                     22 ; ram data
                                     23 ;--------------------------------------------------------
                                     24 	.area DATA
                                     25 ;--------------------------------------------------------
                                     26 ; ram data
                                     27 ;--------------------------------------------------------
                                     28 	.area INITIALIZED
                                     29 ;--------------------------------------------------------
                                     30 ; Stack segment in internal ram
                                     31 ;--------------------------------------------------------
                                     32 	.area SSEG
      00856C                         33 __start__stack:
      00856C                         34 	.ds	1
                                     35 
                                     36 ;--------------------------------------------------------
                                     37 ; absolute external ram data
                                     38 ;--------------------------------------------------------
                                     39 	.area DABS (ABS)
                                     40 
                                     41 ; default segment ordering for linker
                                     42 	.area HOME
                                     43 	.area GSINIT
                                     44 	.area GSFINAL
                                     45 	.area CONST
                                     46 	.area INITIALIZER
                                     47 	.area CODE
                                     48 
                                     49 ;--------------------------------------------------------
                                     50 ; interrupt vector
                                     51 ;--------------------------------------------------------
                                     52 	.area HOME
      008000                         53 __interrupt_vect:
      008000 82 00 80 6F             54 	int s_GSINIT ; reset
      008004 82 00 82 1B             55 	int _TRAP_IRQHandler ; trap
      008008 82 00 82 1C             56 	int _TLI_IRQHandler ; int0
      00800C 82 00 82 1D             57 	int _AWU_IRQHandler ; int1
      008010 82 00 82 1E             58 	int _CLK_IRQHandler ; int2
      008014 82 00 82 1F             59 	int _EXTI_PORTA_IRQHandler ; int3
      008018 82 00 82 20             60 	int _EXTI_PORTB_IRQHandler ; int4
      00801C 82 00 82 21             61 	int _EXTI_PORTC_IRQHandler ; int5
      008020 82 00 82 22             62 	int _EXTI_PORTD_IRQHandler ; int6
      008024 82 00 82 23             63 	int _EXTI_PORTE_IRQHandler ; int7
      008028 82 00 82 24             64 	int _CAN_RX_IRQHandler ; int8
      00802C 82 00 82 25             65 	int _CAN_TX_IRQHandler ; int9
      008030 82 00 82 26             66 	int _SPI_IRQHandler ; int10
      008034 82 00 82 27             67 	int _TIM1_UPD_OVF_TRG_BRK_IRQHandler ; int11
      008038 82 00 82 28             68 	int _TIM1_CAP_COM_IRQHandler ; int12
      00803C 82 00 82 29             69 	int _TIM2_UPD_OVF_BRK_IRQHandler ; int13
      008040 82 00 82 2A             70 	int _TIM2_CAP_COM_IRQHandler ; int14
      008044 82 00 82 2B             71 	int _TIM3_UPD_OVF_BRK_IRQHandler ; int15
      008048 82 00 82 3A             72 	int _TIM3_CAP_COM_IRQHandler ; int16
      00804C 82 00 82 3B             73 	int _UART1_TX_IRQHandler ; int17
      008050 82 00 82 3C             74 	int _UART1_RX_IRQHandler ; int18
      008054 82 00 82 3D             75 	int _I2C_IRQHandler ; int19
      008058 82 00 82 3E             76 	int _UART3_TX_IRQHandler ; int20
      00805C 82 00 82 3F             77 	int _UART3_RX_IRQHandler ; int21
      008060 82 00 82 40             78 	int _ADC2_IRQHandler ; int22
      008064 82 00 82 41             79 	int _TIM4_UPD_OVF_IRQHandler ; int23
      008068 82 00 82 5B             80 	int _EEPROM_EEC_IRQHandler ; int24
                                     81 ;--------------------------------------------------------
                                     82 ; global & static initialisations
                                     83 ;--------------------------------------------------------
                                     84 	.area HOME
                                     85 	.area GSINIT
                                     86 	.area GSFINAL
                                     87 	.area GSINIT
      00806F CD 83 8C         [ 4]   88 	call	___sdcc_external_startup
      008072 4D               [ 1]   89 	tnz	a
      008073 27 03            [ 1]   90 	jreq	__sdcc_init_data
      008075 CC 80 6C         [ 2]   91 	jp	__sdcc_program_startup
      008078                         92 __sdcc_init_data:
                                     93 ; stm8_genXINIT() start
      008078 AE 00 00         [ 2]   94 	ldw x, #l_DATA
      00807B 27 07            [ 1]   95 	jreq	00002$
      00807D                         96 00001$:
      00807D 72 4F 00 00      [ 1]   97 	clr (s_DATA - 1, x)
      008081 5A               [ 2]   98 	decw x
      008082 26 F9            [ 1]   99 	jrne	00001$
      008084                        100 00002$:
      008084 AE 00 04         [ 2]  101 	ldw	x, #l_INITIALIZER
      008087 27 09            [ 1]  102 	jreq	00004$
      008089                        103 00003$:
      008089 D6 80 94         [ 1]  104 	ld	a, (s_INITIALIZER - 1, x)
      00808C D7 00 00         [ 1]  105 	ld	(s_INITIALIZED - 1, x), a
      00808F 5A               [ 2]  106 	decw	x
      008090 26 F7            [ 1]  107 	jrne	00003$
      008092                        108 00004$:
                                    109 ; stm8_genXINIT() end
                                    110 	.area GSFINAL
      008092 CC 80 6C         [ 2]  111 	jp	__sdcc_program_startup
                                    112 ;--------------------------------------------------------
                                    113 ; Home
                                    114 ;--------------------------------------------------------
                                    115 	.area HOME
                                    116 	.area HOME
      00806C                        117 __sdcc_program_startup:
      00806C CC 81 91         [ 2]  118 	jp	_main
                                    119 ;	return from main will return to caller
                                    120 ;--------------------------------------------------------
                                    121 ; code
                                    122 ;--------------------------------------------------------
                                    123 	.area CODE
                                    124 ;	./src/main.c: 11: void init(void)
                                    125 ; genLabel
                                    126 ;	-----------------------------------------
                                    127 ;	 function init
                                    128 ;	-----------------------------------------
                                    129 ;	Register assignment is optimal.
                                    130 ;	Stack space usage: 0 bytes.
      008160                        131 _init:
                                    132 ;	./src/main.c: 13: CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1); // taktovani MCU na 16MHz
                                    133 ; genSend
      008160 4F               [ 1]  134 	clr	a
                                    135 ; genCall
      008161 CD 83 C6         [ 4]  136 	call	_CLK_HSIPrescalerConfig
                                    137 ;	./src/main.c: 14: init_milis();
                                    138 ; genCall
      008164 CD 81 FA         [ 4]  139 	call	_init_milis
                                    140 ;	./src/main.c: 16: GPIO_Init(DB_LED6_PORT, DB_LED6_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
                                    141 ; genIPush
      008167 4B C0            [ 1]  142 	push	#0xc0
                                    143 ; genSend
      008169 A6 20            [ 1]  144 	ld	a, #0x20
                                    145 ; genSend
      00816B AE 50 1E         [ 2]  146 	ldw	x, #0x501e
                                    147 ; genCall
      00816E CD 82 5C         [ 4]  148 	call	_GPIO_Init
                                    149 ;	./src/main.c: 17: GPIO_Init(DB_LED1_PORT, DB_LED1_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
                                    150 ; genIPush
      008171 4B C0            [ 1]  151 	push	#0xc0
                                    152 ; genSend
      008173 A6 01            [ 1]  153 	ld	a, #0x01
                                    154 ; genSend
      008175 AE 50 1E         [ 2]  155 	ldw	x, #0x501e
                                    156 ; genCall
      008178 CD 82 5C         [ 4]  157 	call	_GPIO_Init
                                    158 ;	./src/main.c: 19: TIM3_TimeBaseInit(TIM3_PRESCALER_128, 37500 - 1);
                                    159 ; genSend
      00817B AE 92 7B         [ 2]  160 	ldw	x, #0x927b
                                    161 ; genSend
      00817E A6 07            [ 1]  162 	ld	a, #0x07
                                    163 ; genCall
      008180 CD 84 C8         [ 4]  164 	call	_TIM3_TimeBaseInit
                                    165 ;	./src/main.c: 20: TIM3_Cmd(ENABLE); // povolí, tedy spustí TIM3
                                    166 ; genSend
      008183 A6 01            [ 1]  167 	ld	a, #0x01
                                    168 ; genCall
      008185 CD 83 8E         [ 4]  169 	call	_TIM3_Cmd
                                    170 ;	./src/main.c: 21: TIM3_ITConfig(TIM3_IT_UPDATE, ENABLE);  //událost update u tim3 způsobí
                                    171 ; genIPush
      008188 4B 01            [ 1]  172 	push	#0x01
                                    173 ; genSend
      00818A A6 01            [ 1]  174 	ld	a, #0x01
                                    175 ; genCall
      00818C CD 82 E6         [ 4]  176 	call	_TIM3_ITConfig
                                    177 ;	./src/main.c: 23: enableInterrupts(); // globálně povolí přerušovací systém
                                    178 ;	genInline
      00818F 9A               [ 1]  179 	rim
                                    180 ; genLabel
      008190                        181 00101$:
                                    182 ;	./src/main.c: 24: }
                                    183 ; genEndFunction
      008190 81               [ 4]  184 	ret
                                    185 ;	./src/main.c: 26: int main(void)
                                    186 ; genLabel
                                    187 ;	-----------------------------------------
                                    188 ;	 function main
                                    189 ;	-----------------------------------------
                                    190 ;	Register assignment might be sub-optimal.
                                    191 ;	Stack space usage: 12 bytes.
      008191                        192 _main:
      008191 52 0C            [ 2]  193 	sub	sp, #12
                                    194 ;	./src/main.c: 28: uint32_t time = 0;
                                    195 ; genAssign
      008193 5F               [ 1]  196 	clrw	x
      008194 1F 03            [ 2]  197 	ldw	(0x03, sp), x
      008196 1F 01            [ 2]  198 	ldw	(0x01, sp), x
                                    199 ;	./src/main.c: 30: init();
                                    200 ; genCall
      008198 CD 81 60         [ 4]  201 	call	_init
                                    202 ;	./src/main.c: 32: while (1) {
                                    203 ; genLabel
      00819B                        204 00104$:
                                    205 ;	./src/main.c: 33: if (milis() - time > 555) {
                                    206 ; genCall
      00819B CD 81 DA         [ 4]  207 	call	_milis
      00819E 1F 07            [ 2]  208 	ldw	(0x07, sp), x
      0081A0 17 05            [ 2]  209 	ldw	(0x05, sp), y
                                    210 ; genMinus
      0081A2 1E 07            [ 2]  211 	ldw	x, (0x07, sp)
      0081A4 72 F0 03         [ 2]  212 	subw	x, (0x03, sp)
      0081A7 1F 0B            [ 2]  213 	ldw	(0x0b, sp), x
      0081A9 7B 06            [ 1]  214 	ld	a, (0x06, sp)
      0081AB 12 02            [ 1]  215 	sbc	a, (0x02, sp)
      0081AD 6B 0A            [ 1]  216 	ld	(0x0a, sp), a
      0081AF 7B 05            [ 1]  217 	ld	a, (0x05, sp)
      0081B1 12 01            [ 1]  218 	sbc	a, (0x01, sp)
      0081B3 6B 09            [ 1]  219 	ld	(0x09, sp), a
                                    220 ; genCmp
                                    221 ; genCmpTnz
      0081B5 AE 02 2B         [ 2]  222 	ldw	x, #0x022b
      0081B8 13 0B            [ 2]  223 	cpw	x, (0x0b, sp)
      0081BA 4F               [ 1]  224 	clr	a
      0081BB 12 0A            [ 1]  225 	sbc	a, (0x0a, sp)
      0081BD 4F               [ 1]  226 	clr	a
      0081BE 12 09            [ 1]  227 	sbc	a, (0x09, sp)
      0081C0 25 03            [ 1]  228 	jrc	00122$
      0081C2 CC 81 9B         [ 2]  229 	jp	00104$
      0081C5                        230 00122$:
                                    231 ; skipping generated iCode
                                    232 ;	./src/main.c: 34: time = milis();
                                    233 ; genCall
      0081C5 CD 81 DA         [ 4]  234 	call	_milis
      0081C8 1F 03            [ 2]  235 	ldw	(0x03, sp), x
      0081CA 17 01            [ 2]  236 	ldw	(0x01, sp), y
                                    237 ;	./src/main.c: 35: REVERSE(DB_LED6);}
                                    238 ; genSend
      0081CC A6 20            [ 1]  239 	ld	a, #0x20
                                    240 ; genSend
      0081CE AE 50 1E         [ 2]  241 	ldw	x, #0x501e
                                    242 ; genCall
      0081D1 CD 83 2A         [ 4]  243 	call	_GPIO_WriteReverse
                                    244 ; genGoto
      0081D4 CC 81 9B         [ 2]  245 	jp	00104$
                                    246 ; genLabel
      0081D7                        247 00106$:
                                    248 ;	./src/main.c: 37: }
                                    249 ; genEndFunction
      0081D7 5B 0C            [ 2]  250 	addw	sp, #12
      0081D9 81               [ 4]  251 	ret
                                    252 	.area CODE
                                    253 	.area CONST
                                    254 	.area INITIALIZER
                                    255 	.area CABS (ABS)
