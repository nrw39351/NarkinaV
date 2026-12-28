#include<stdint.h>

#define SRAM_START 0x20000000U
#define SRAM_SIZE (128 * 1024) //128KB
#define SRAM_END  ((SRAM_START) + (SRAM_SIZE))

#define STACK_START SRAM_END //Stack addr

void Reset_Handler(void);
void NMI_Handler(void)         __attribute__((weak, alias("Default_Handler")));
void HardFault_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void MemManage_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void BusFault_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void UsageFault_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void SVCall_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DebugMonitor_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void PendSV_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void SysTick_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void WWDG_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void PVD_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TAMP_STAMP_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void RTC_WKUP_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void FLASH_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void RCC_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTl0_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTl1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTl2_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTl3_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTl4_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream0_Handler(void)   __attribute__((weak, alias("Default_Handler")));


uint32_t vectors[] __attribute__((section(".isr_vector"))) = {
	STACK_START,                   //0
	(uint32_t)&Reset_Handler,      //1
	(uint32_t)&NMI_Handler,        //2
	(uint32_t)&HardFault_Handler,
	(uint32_t)&MemManage_Handler,  //3
	(uint32_t)&BusFault_Handler,   //4
	(uint32_t)&UsageFault_Handler, //5
	0,
	0,
	0,
	0,
	(uint32_t)&SVCall_Handler,       //10
	(uint32_t)&DebugMonitor_Handler, //11
	0,
	(uint32_t)&PendSV_Handler,       //13
	(uint32_t)&SysTick_Handler,      //14
		//
		//Spacer between system vectors and others
		//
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
