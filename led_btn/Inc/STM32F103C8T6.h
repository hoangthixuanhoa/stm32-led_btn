typedef struct
{
    uint32_t CR;
    uint32_t CFGR;
    uint32_t CIR;
    uint32_t APB2RSTR;
    uint32_t APB1RSTR;
    uint32_t AHBENR;
    uint32_t APB2ENR;
    uint32_t APB1ENR;
    uint32_t BDCR;
    uint32_t CSR;

} RCC_TYPE;

#define RCC ((RCC_TYPE *) (0x40021000u))

/*Cấp clock cho port C*/
#define RCC_APB2ENR_IOC_SHIFT (4u)
#define RCC_APB2ENR_IOC_MASK (0x10u)
#define RCC_APB2ENR_IOC(x) (((x)<<RCC_APB2ENR_IOC_SHIFT) & RCC_APB2ENR_IOC_MASK)

/*Cấp clock cho TIM2*/
#define RCC_APB1ENR_TIM2_SHIFT (0u)
#define RCC_APB1ENR_TIM2_MASK (0x1u)
#define RCC_APB1ENR_TIM2(x) (((x)<<RCC_APB1ENR_TIM2_SHIFT) & RCC_APB1ENR_TIM2_MASK)

/*Cấp clock cho port A*/
#define RCC_APB2ENR_IOA_SHIFT (2u)
#define RCC_APB2ENR_IOA_MASK (0x1u<<RCC_APB2ENR_IOA_SHIFT)
#define RCC_APB2ENR_IOA(x) (((x)<<RCC_APB2ENR_IOA_SHIFT) & RCC_APB2ENR_IOA_MASK)


typedef struct
{
    uint32_t CRL;
    uint32_t CRH;
    uint32_t IDR;
    uint32_t ODR;
    uint32_t BSRR;
    uint32_t BRR;
    uint32_t LCKR;

} GPIO_TYPE;

/*configure chân PC13*/
#define GPIOC ((GPIO_TYPE*) (0x40011000u))

#define GPIOC_CRH_MODE13_SHIFT (20u)
#define GPIOC_CRH_MODE13_MASK (3u<<GPIOC_CRH_MODE13_SHIFT)
#define GPIOC_CRH_MODE13(x) (((x) << GPIOC_CRH_MODE13_SHIFT) & GPIOC_CRH_MODE13_MASK)

#define GPIOC_CRH_CNF13_SHIFT (22u)
#define GPIOC_CRH_CNF13_MASK (3u<<GPIOC_CRH_CNF13_SHIFT)
#define GPIOC_CRH_CNF13(x) (((x) << GPIOC_CRH_CNF13_SHIFT) & GPIOC_CRH_CNF13_MASK)

#define GPIOC_ODR13_SHIFT (13u)
#define GPIOC_ODR13_MASK (0x2000u)
#define GPIOC_ODR13(x) (((x)<<GPIOC_ODR13_SHIFT) & GPIOC_ODR13_MASK)

/*configure chân PA0*/
#define GPIOA ((GPIO_TYPE*) (0x40010800u))

#define GPIOA_CRL_MODE0_SHIFT (0u)
#define GPIOA_CRL_MODE0_MASK (0x3u)
#define GPIOA_CRL_MODE0(x) (((x) << GPIOA_CRL_MODE0_SHIFT) & GPIOA_CRL_MODE0_MASK)

#define GPIOA_CRL_CNF0_SHIFT (2u)
#define GPIOA_CRL_CNF0_MASK (0xCU)
#define GPIOA_CRL_CNF0(x) (((x) << GPIOA_CRL_CNF0_SHIFT) & GPIOA_CRL_CNF0_MASK)

#define GPIOA_ODR0_SHIFT (0u)
#define GPIOA_ODR0_MASK (0X1u)
#define GPIOA_ODR0(x) (((x)<<GPIOA_ODR0_SHIFT) & GPIOA_ODR0_MASK)


typedef struct
{
    uint32_t CR1;
    uint32_t CR2;
    uint32_t SMCR;
    uint32_t DIER;
    uint32_t SR;
    uint32_t EGR;
    uint32_t CCMR1;
    uint32_t CCMR2;
    uint32_t CCER;
    uint32_t CNT;
    uint32_t PSC;
    uint32_t ARR;
    uint32_t RESERVED_1;
    uint32_t CCR1;
    uint32_t CCR2;
    uint32_t CCR3;
    uint32_t CCR4;
    uint32_t RESERVED_2;
    uint32_t DCR;
    uint32_t DMAR;
} TIM_TYPE;
#define TIM2 ((TIM_TYPE *) (0x40000000u))

#define TIM2_PSC (0x7u)

#define TIM2_CR1_CEN_SHIFT (0u)
#define TIM2_CR1_CEN_MASK (0x1u)
#define TIM2_CR1_CEN(x) (((x)<<TIM2_CR1_CEN_SHIFT) & TIM2_CR1_CEN_MASK)

#define TIM2_ARR (0xFFFFu)
