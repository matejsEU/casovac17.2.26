#include "main.h"
#include "milis.h"
#include <stdbool.h>
#include <stm8s.h>
// #include "delay.h"
// #include "uart1.h"
// #include <stdio.h>
#include "daughterboard.h"


void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1); // taktovani MCU na 16MHz
    init_milis();

    GPIO_Init(DB_LED6_PORT, DB_LED6_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
    GPIO_Init(DB_LED1_PORT, DB_LED1_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);

    TIM3_TimeBaseInit(TIM3_PRESCALER_128, 37500 - 1);
    TIM3_Cmd(ENABLE); // povolí, tedy spustí TIM3
    TIM3_ITConfig(TIM3_IT_UPDATE, ENABLE);  //událost update u tim3 způsobí
    // přerušení
    enableInterrupts(); // globálně povolí přerušovací systém
}

int main(void)
{
    uint32_t time = 0;

    init();

    while (1) {
        if (milis() - time > 555) {
            time = milis();
        REVERSE(DB_LED6);}
    }
}

/*-------------------------------  Assert -----------------------------------*/
#include "__assert__.h"
