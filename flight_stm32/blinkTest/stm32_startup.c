#include<stdint.h>

#define SRAM_START 0x20000000U
#define SRAM_SIZE (128 * 1024) //128KB
#define SRAM_END  ((SRAM_START) + (SRAM_SIZE))

#define STACK_START SRAM_END //Stack addr

void Reset_Handler(void);
void NMI_Handler(void)         __attribute__((weak, alias("Default_Handler")));
void HardFault_Handler(void)   __attribute__((weak, alias("Default_Handler")));


uint32_t vectors[] __attribute__((section(".isr_vector"))) = {
	STACK_START,
	(uint32_t)&Reset_Handler,     //0
	(uint32_t)&NMI_Handler,       //1
	(uint32_t)&MemManage_Handler, //2
	(uint32_t)&BusFault_Handler,  //3
	(uint32_t)&UsageFault_Handler,
	0,
	0,
	0,
	0,
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&
	(uint32_t)&

	//finish rest of vector table

}; 

void Default_Handler(void) {
	while(1);
}

void Reset_Handler(void) {
	//copy .data section to SRAM
	
	//Initialize the .bss section to zero in SRAM
	
	//call init function of std. library

	//call main()
	
}
