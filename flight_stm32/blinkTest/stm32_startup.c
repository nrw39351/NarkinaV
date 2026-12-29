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

void DMA1_Stream1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream2_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream3_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream4_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream5_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream6_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void ADC_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN1_TX_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN_RX0_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN_RX1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN_SCE_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTI9_5_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM1_BRK_TIM9_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM1_UP_TIM10_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM1_TRG_COM_TIM11_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM1_CC_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM2_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM3_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM4_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void I2C1_EV_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void I2C1_ER_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void I2C2_EV_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void I2C2_ER_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void SPI1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void SPI2_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void USART1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void USART2_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void USART3_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void EXTI15_10_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void RTC_Alarm_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void OTG_FS_WKUP_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM8_BRK_TIM12_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM8_UP_TIM13_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM8_TRG_COM_TIM14_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM8_CC_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA1_Stream7_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void FSMC_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void SDIO_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM5_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void SPI3_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void UART4_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void UART5_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM6_DAC_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void TIM7_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream0_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream2_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream3_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream4_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void ETH_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void ETH_WKUP_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN2_TX_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN2_RX0_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN2_RX1_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CAN2_SCE_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void OTG_FS_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream5_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream6_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DMA2_Stream7_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void USART6_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void I2C3_EV_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void I2C3_ER_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void OTG_HS_EP1_OUT_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void OTG_HS_EP1_IN_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void OTG_HS_WKUP_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void OTG_HS_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void DCMI_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void CRYP_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void HASH_RNG_Handler(void)   __attribute__((weak, alias("Default_Handler")));

void FPU_Handler(void)   __attribute__((weak, alias("Default_Handler")));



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
	(uint32_t)&WWDG_Handler,
	(uint32_t)&PVD_Handler,
	(uint32_t)&TAMP_STAMP_Handler,
	(uint32_t)&RTC_WKUP_Handler,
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
