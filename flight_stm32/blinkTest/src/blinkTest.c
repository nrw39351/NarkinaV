#include <stdint.h>


#define GPIOB 0x40023800
void loopBlink(void);
void flipBit(void);
void delay(uint32_t val);
_Bool flag = 0;

//systick 
typedef struct {
	volatile uint32_t STK_CTRL; //+0x00
	volatile uint32_t STK_LOAD; //+0x04
	volatile uint32_t STK_VAL; //+0x08
	volatile uint32_t STK_CALIB; //+0x0C
} SysTick_TypeDef;

#define SysTick ((SysTick_TypeDef *) 0xE00E010) //Set systick base addr


//TX pin on pinout
int main(void) {
	//Enable GPIOB clock RCC_AHB1ENR
	*(volatile uint32_t *)(0x40023800 + 0x30) &= ~(1 << 1); //Clear bit 1 reg
	*(volatile uint32_t *)(0x40023800 + 0x30) |= (1 << 1); //Set bit 1 reg

	//GPIOB pin 1 to output
	*(volatile uint32_t *)(0x40020400 + 0x00) &= ~(3 << 20); //Clear bits 21/20
	*(volatile uint32_t *)(0x40020400 + 0x00) |= (2 << 20); //Set R10 output
	
	//Call loop function
	//Initialize SysTick
	SysTick->STK_LOAD &= ~(0x00FFFFFF << 0); //Clear reload bits
	SysTick->STK_CTRL &= ~(7 << 0); //Clear control bits 
	

	loopBlink();	
}

void loopBlink(void) {
	for (;;) {
		flipBit();
	}
}

void flipBit(void) {
	if (flag) {
		*(volatile uint32_t *)(GPIOB + 0x18) |= (1 << 10); //Set bit 10 in GPIO10_BSRR
		flag = 0;
	} else {
		*(volatile uint32_t *)(GPIOB + 0x18) |= (1 << 26); //Reset bit 10 in GPIO_BSRR
		flag = 1;
	}
	delay(8000);
}

void delay(uint32_t val) {
	//Set count 
	
	SysTick->STK_LOAD = (val - 1UL) & 0x00FFFFFFUL; //Set reload bits
	SysTick->STK_VAL = 0x0UL;
	SysTick->STK_CTRL &= ~(7 << 0); //Clear control bits 
	
	//count flag reg
	
	
}








