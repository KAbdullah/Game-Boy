#include <stdint.h>

#define RCC_AHB4ENR (*(volatile uint32_t *)0x580244E0UL)
#define GPIOB_MODER (*(volatile uint32_t *)0x58020400UL)
#define GPIOB_BSRR  (*(volatile uint32_t *)0x58020418UL)

int main(void)
{
    RCC_AHB4ENR |= (1UL << 1);        /* Enable GPIOB clock */
    (void)RCC_AHB4ENR;

    GPIOB_MODER &= ~(3UL << 0);       /* Clear PB0 mode bits */
    GPIOB_MODER |=  (1UL << 0);       /* Set PB0 as output */

    while (1)
    {
        GPIOB_BSRR = (1UL << 0);      /* PB0 High (LED ON) */
        for (volatile uint32_t i = 0; i < 2000000UL; i++);

        GPIOB_BSRR = (1UL << 16);     /* PB0 Low (LED OFF) */
        for (volatile uint32_t i = 0; i < 2000000UL; i++);
    }
}
