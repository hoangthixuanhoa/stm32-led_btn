#include <stdint.h>
#include "../Inc/STM32F103C8T6.h"
uint32_t check_button()
{
    return (((GPIOA->IDR) & (0x1u)) == 0);
}

void delay_us(uint32_t us)
{
    TIM2->CNT = 0;
    while ((TIM2->CNT) < us);
}

void delay_ms(uint32_t ms)
{
    for (uint32_t i = 0; i < ms; i++)
    {
        delay_us(1000);
    }

}

void delay_s(uint32_t s)
{
    for (int i = 0; i < s; i++)
    {
        delay_ms(1000);
    }

}

int main()
{
    RCC->APB2ENR |= RCC_APB2ENR_IOC(1); //cap clock cho port C
    GPIOC->CRH |= GPIOC_CRH_MODE13(2); // chinh port C 13 la output co tan so 2 MHz
    GPIOC->CRH &= ~GPIOC_CRH_CNF13(3); // dinh dang output la kieu push-pull

    RCC->APB1ENR |= RCC_APB1ENR_TIM2(1);//cap clock cho tim2
    TIM2->PSC = TIM2_PSC;// chia tan so
    TIM2->ARR = TIM2_ARR;
    TIM2->CR1 |= TIM2_CR1_CEN(1); // counter enabled

    RCC->APB2ENR |= RCC_APB2ENR_IOA(1); // cap clock cho port A
    GPIOA->CRL &= ~GPIOA_CRL_MODE0_MASK;
    GPIOA->CRL &= ~GPIOA_CRL_CNF0_MASK;
    GPIOA->CRL |= GPIOA_CRL_MODE0(0); // chỉnh portA 0 là input
    GPIOA->CRL |= GPIOA_CRL_CNF0(2); // dinh dang input là kiểu pull-up/pull-down
    GPIOA->ODR |= GPIOA_ODR0(1); // de len pull-up



    while (1)
    {
        if (check_button())
        {
            /*chong doi phim*/
            delay_ms(20);
            while (check_button()){}

            GPIOC->ODR ^= GPIOC_ODR13_MASK; // bat/tat led

        }

    }

}
