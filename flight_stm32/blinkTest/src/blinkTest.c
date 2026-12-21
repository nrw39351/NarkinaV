#include <stdint.h>


#define GPIOB 0x40023800
void loopBlink(void);
void flipBit(void);
void delay(void);
_Bool flag = 0;


//TX pin on pinout
int main(void) {
	//Enable GPIOB clock RCC_AHB1ENR
	*(volatile uint32_t *)(0x40023800 + 0x30) &= ~(1 << 1); //Clear bit 1 reg
	*(volatile uint32_t *)(0x40023800 + 0x30) |= (1 << 1); //Set bit 1 reg

	//GPIOB pin 1 to output
	*(volatile uint32_t *)(0x40020400 + 0x00) &= ~(3 << 20); //Clear bits 21/20
	*(volatile uint32_t *)(0x40020400 + 0x00) |= (2 << 20); //Set R10 output
	
	//Call loop function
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
	delay();
}

void delay(void) {
	
}








