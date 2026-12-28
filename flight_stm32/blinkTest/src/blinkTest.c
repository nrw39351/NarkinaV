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

#define STMClockSpd 16000000UL

#define SysTickReg ((SysTick_TypeDef *) 0xE00E010) //Set systick base addr
volatile uint32_t ms_Ticks = 0;

void SysTick_Handler(void) {
	ms_Ticks++;
}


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
	SysTickReg->STK_LOAD &= ~(0x00FFFFFF << 0); //Clear reload bits
	SysTickReg->STK_CTRL &= ~(7 << 0); //Clear control bits 
	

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
	delay(1000UL);
}


void delay(uint32_t val) {
	uint32_t startTick = ms_Ticks;
	SysTickReg->STK_LOAD = ((STMClockSpd / 1000UL) - 1UL) & 0x00FFFFFFUL; //Set reload bits
	SysTickReg->STK_VAL = 0x0UL; //Clear current value
	SysTickReg->STK_CTRL &= ~((7 << 0) | (1 << 16)); //Clear control bits 
	SysTickReg->STK_CTRL |= (7 << 0); //Load 
		
	while ((ms_Ticks - startTick) <= val) {	
		//1ms pause
	}
	SysTickReg->STK_CTRL &= ~(1 << 0); //disable counter
	
		
		

}

/*
//Val in ms
void SysTick_Init(uint32_t val) {
	//Set count to 1 ms
	
	SysTickReg->STK_LOAD = ((STMClockSpd / 1000UL) - 1UL) & 0x00FFFFFFUL; //Set reload bits
	SysTickReg->STK_VAL = 0x0UL; //Clear current value
	SysTickReg->STK_CTRL &= ~((7 << 0) | (1 << 16)); //Clear control bits 
	SysTickReg->STK_CTRL |= (6 << 0); //Init complete
	//Set to throw exception upon completion
	uint32_t startTick = ms_Ticks;	
}
*/








