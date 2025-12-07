//Where is the led connected
//Port: A
//Pin: 5

#define PERIPH_BASE  				(0x400000000UL)
#define AHB1PERIPH_OFFSET			(0x000200000UL)
#define AHB1PERIPH_BASE				(PERIPH_BASE + AHB1PERIPH_OFFSET)
#define GPIOA_OFFSET				(0x0000U)

#define GPIOA_BASE					(AHB1PERIPH_BASE + GPIO_OFFSET)

#define RCC_OFFSET					(0x3800UL)
#define RCC_BASE					(AHB1PERIPH_BASE + RCC_OFFSET)

#define AHB1EN_R_OFFSET 			(0x30UL)
#define RCC_AHB1EN_R				(*(volatile unsigned int *)(RCC_BASE + AHB1EN_R_OFFSET))


#define MODE_R						(0x0UL)
#define GPI0A_MODE_R				(*(volatile unsigned int *)(GPIOA_BASE + MODE_R))

#define OD_R_OFFSET					(0x14UL)
#define GPIO_OD_R					(*(volatile unsigned int *)(GPIOA_BASE + OD_R_OFFSET))

#define GPI0AEN						(0x1U << 0)

#define PIN5						(1U << 5)
#define LED_PIN						PIN5

///*(1U << 10) //SET BIT 10 TO 1*/
///* & ~=(1U << 10) //SET BIT TO 0*/

int main(void)
{
	/*Enabling the clock register to GPIOA*/
	//RCC_AHB1EN_R |=  GPI0AEN;
	RCC ->AHB1ENR |= GPI0AEN;
	/*Set PA5 as output*/
	//GPI0A_MODE_R |= (1U << 10);
	//GPI0A_MODE_R &= ~(1U << 11);
	GPIOA ->MODER |=  (1U << 10);
	GPIOA ->MODER &= ~(1U << 11);


while(1){
	GPIO_OD_R |= LED_PIN;
}
}

