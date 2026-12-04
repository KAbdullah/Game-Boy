#include <stdint.h>

extern uint32_t _sitcm;
extern uint32_t _eitcm;
extern uint32_t _siitcm;
extern uint32_t _stext;
extern uint32_t _etext;
extern uint32_t _srodata;
extern uint32_t _erodata;
extern uint32_t _sdata;
extern uint32_t _edata;
extern uint32_t _sidata;
extern uint32_t _sbss;
extern uint32_t _ebss;
extern uint32_t _sdisplay_buffer;
extern uint32_t _edisplay_buffer;
extern uint32_t _estack;
extern uint32_t _sdtcm;
extern uint32_t _edtcm;
extern uint32_t _sidtcm;

extern int main(void);

void Default_Handler(void) {
  for(;;);
}

void Reset_Handler(void) {
  uint32_t *src, *dst;

  src = &_siitcm;
  dst = &_sitcm;

  while (dst < &_eitcm) {
    *dst = *src;
    dst++;
    src++;
  }

  src = &_sidata;
  dst = &_sdata;

  while (dst < &_edata) {
    *dst = *src;
    dst++;
    src++;
  }

  src = &_sidtcm;
  dst = &_sdtcm;

  while (dst < &_edtcm) {
    *dst = *src;
    dst++;
    src++;
  }

  dst = &_sbss;
  
  while (dst < &_ebss) {
    *dst = 0;
    dst++;
  }

  dst = &_sdisplay_buffer;

  while (dst < &_edisplay_buffer) {
    *dst = 0;
    dst++;
  }

  main();
  for(;;);
}

void NMI_Handler(void)            __attribute__((weak, alias("Default_Handler")));
void HardFault_Handler(void)      __attribute__((weak, alias("Default_Handler")));
void MemManage_Handler(void)      __attribute__((weak, alias("Default_Handler")));
void BusFault_Handler(void)       __attribute__((weak, alias("Default_Handler")));
void UsageFault_Handler(void)     __attribute__((weak, alias("Default_Handler")));
void SVC_Handler(void)            __attribute__((weak, alias("Default_Handler")));
void DebugMonitor_Handler(void)       __attribute__((weak, alias("Default_Handler")));
void PendSV_Handler(void)         __attribute__((weak, alias("Default_Handler")));
void SysTick_Handler(void)        __attribute__((weak, alias("Default_Handler")));

void WWDG1_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void PVD_PVM_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void RTC_TAMP_STAMP_CSS_LSE_IRQHandler(void)      __attribute__((weak, alias("Default_Handler")));
void RTC_WKUP_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void FLASH_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void RCC_IRQHandler(void)                         __attribute__((weak, alias("Default_Handler")));
void EXTI0_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void EXTI1_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void EXTI2_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void EXTI3_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void EXTI4_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void DMA_STR0_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void DMA_STR1_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void DMA_STR2_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void DMA_STR3_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void DMA_STR4_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void DMA_STR5_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void DMA_STR6_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void ADC1_2_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void FDCAN1_IT0_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void FDCAN2_IT0_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void FDCAN1_IT1_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void FDCAN2_IT1_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void EXTI9_5_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void TIM1_BRK_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void TIM1_UP_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void TIM1_TRG_COM_IRQHandler(void)                __attribute__((weak, alias("Default_Handler")));
void TIM_CC_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void TIM2_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void TIM3_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void TIM4_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void I2C1_EV_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void I2C1_ER_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void I2C2_EV_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void I2C2_ER_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void SPI1_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SPI2_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void USART1_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void USART2_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void USART3_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void EXTI15_10_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void RTC_ALARM_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void TIM8_BRK_TIM12_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void TIM8_UP_TIM13_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void TIM8_TRG_COM_TIM14_IRQHandler(void)          __attribute__((weak, alias("Default_Handler")));
void TIM8_CC_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void DMA1_STR7_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void FMC_IRQHandler(void)                         __attribute__((weak, alias("Default_Handler")));
void SDMMC1_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void TIM5_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SPI3_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void UART4_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void UART5_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void TIM6_DAC_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void TIM7_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void DMA2_STR0_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR1_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR2_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR3_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR4_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void ETH_IRQHandler(void)                         __attribute__((weak, alias("Default_Handler")));
void ETH_WKUP_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void FDCAN_CAL_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR5_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR6_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void DMA2_STR7_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void USART6_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void I2C3_EV_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void I2C3_ER_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void OTG_HS_EP1_OUT_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void OTG_HS_EP1_IN_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void OTG_HS_WKUP_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void OTG_HS_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void DCMI_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void CRYP_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void HASH_RNG_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void FPU_IRQHandler(void)                         __attribute__((weak, alias("Default_Handler")));
void UART7_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void UART8_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void SPI4_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SPI5_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SPI6_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SAI1_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void LTDC_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void LTDC_ER_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void DMA2D_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void SAI2_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void QUADSPI_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void LPTIM1_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void CEC_IRQHandler(void)                         __attribute__((weak, alias("Default_Handler")));
void I2C4_EV_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void I2C4_ER_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void SPDIF_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void OTG_FS_EP1_OUT_IRQHandler(void)              __attribute__((weak, alias("Default_Handler")));
void OTG_FS_EP1_IN_IRQHandler(void)               __attribute__((weak, alias("Default_Handler")));
void OTG_FS_WKUP_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void OTG_FS_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void DMAMUX1_OV_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void HRTIM1_MST_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void HRTIM1_TIMA_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIMB_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void HRTIM1_TIMC_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void HRTIM1_TIMD_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void HRTIM_TIME_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void HRTIM1_FLT_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void DFSDM1_FLT0_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void DFSDM1_FLT1_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void DFSDM1_FLT2_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void DFSDM1_FLT3_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void SAI3_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SWPMI1_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void TIM15_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void TIM16_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void TIM17_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void MDIOS_WKUP_IRQHandler(void)                  __attribute__((weak, alias("Default_Handler")));
void MDIOS_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void JPEG_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void MDMA_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void SDMMC2_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void HSEM0_IRQHandler(void)                       __attribute__((weak, alias("Default_Handler")));
void ADC3_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void DMAMUX2_OVR_IRQHandler(void)                 __attribute__((weak, alias("Default_Handler")));
void BDMA_CH0_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH1_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH2_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH3_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH4_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH5_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH6_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void BDMA_CH7_IRQHandler(void)                    __attribute__((weak, alias("Default_Handler")));
void COMP_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void LPTIM2_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void LPTIM3_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void LPTIM4_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void LPTIM5_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void LPUART_IRQHandler(void)                      __attribute__((weak, alias("Default_Handler")));
void WWDG1_RST_IRQHandler(void)                   __attribute__((weak, alias("Default_Handler")));
void CRS_IRQHandler(void)                         __attribute__((weak, alias("Default_Handler")));
void RAMECC1_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void RAMECC2_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void RAMECC3_IRQHandler(void)                     __attribute__((weak, alias("Default_Handler")));
void SAI4_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));
void WKUP_IRQHandler(void)                        __attribute__((weak, alias("Default_Handler")));

__attribute__((section(".isr_vector"), used))
void (*DOESNTMATTER[])(void) = {
  (void(*)(void)) &_estack,
  Reset_Handler,
  NMI_Handler,
  HardFault_Handler,
  MemManage_Handler,
  BusFault_Handler,
  UsageFault_Handler,
  0, 
  0, 
  0, 
  0, 
  SVC_Handler,
  DebugMonitor_Handler,
  0, 
  PendSV_Handler,
  SysTick_Handler,

  WWDG1_IRQHandler,
  PVD_PVM_IRQHandler,
  RTC_TAMP_STAMP_CSS_LSE_IRQHandler,
  RTC_WKUP_IRQHandler,
  FLASH_IRQHandler,
  RCC_IRQHandler,
  EXTI0_IRQHandler,
  EXTI1_IRQHandler,
  EXTI2_IRQHandler,
  EXTI3_IRQHandler,
  EXTI4_IRQHandler,
  DMA_STR0_IRQHandler,
  DMA_STR1_IRQHandler,
  DMA_STR2_IRQHandler,
  DMA_STR3_IRQHandler,
  DMA_STR4_IRQHandler,
  DMA_STR5_IRQHandler,
  DMA_STR6_IRQHandler,
  ADC1_2_IRQHandler,
  FDCAN1_IT0_IRQHandler,
  FDCAN2_IT0_IRQHandler,
  FDCAN1_IT1_IRQHandler,
  FDCAN2_IT1_IRQHandler,
  EXTI9_5_IRQHandler,
  TIM1_BRK_IRQHandler,
  TIM1_UP_IRQHandler,
  TIM1_TRG_COM_IRQHandler,
  TIM_CC_IRQHandler,
  TIM2_IRQHandler,
  TIM3_IRQHandler,
  TIM4_IRQHandler,
  I2C1_EV_IRQHandler,
  I2C1_ER_IRQHandler,
  I2C2_EV_IRQHandler,
  I2C2_ER_IRQHandler,
  SPI1_IRQHandler,
  SPI2_IRQHandler,
  USART1_IRQHandler,
  USART2_IRQHandler,
  USART3_IRQHandler,
  EXTI15_10_IRQHandler,
  RTC_ALARM_IRQHandler,
  0,
  TIM8_BRK_TIM12_IRQHandler,
  TIM8_UP_TIM13_IRQHandler,
  TIM8_TRG_COM_TIM14_IRQHandler,
  TIM8_CC_IRQHandler,
  DMA1_STR7_IRQHandler,
  FMC_IRQHandler,
  SDMMC1_IRQHandler,
  TIM5_IRQHandler,
  SPI3_IRQHandler,
  UART4_IRQHandler,
  UART5_IRQHandler,
  TIM6_DAC_IRQHandler,
  TIM7_IRQHandler,
  DMA2_STR0_IRQHandler,
  DMA2_STR1_IRQHandler,
  DMA2_STR2_IRQHandler,
  DMA2_STR3_IRQHandler,
  DMA2_STR4_IRQHandler,
  ETH_IRQHandler,
  ETH_WKUP_IRQHandler,
  FDCAN_CAL_IRQHandler,
  0, 
  0,
  0,
  0,
  DMA2_STR5_IRQHandler,
  DMA2_STR6_IRQHandler,
  DMA2_STR7_IRQHandler,
  USART6_IRQHandler,
  I2C3_EV_IRQHandler,
  I2C3_ER_IRQHandler,
  OTG_HS_EP1_OUT_IRQHandler,
  OTG_HS_EP1_IN_IRQHandler,
  OTG_HS_WKUP_IRQHandler,
  OTG_HS_IRQHandler,
  DCMI_IRQHandler,
  CRYP_IRQHandler,
  HASH_RNG_IRQHandler,
  FPU_IRQHandler,
  UART7_IRQHandler,
  UART8_IRQHandler,
  SPI4_IRQHandler,
  SPI5_IRQHandler,
  SPI6_IRQHandler,
  SAI1_IRQHandler,
  LTDC_IRQHandler,
  LTDC_ER_IRQHandler,
  DMA2D_IRQHandler,
  SAI2_IRQHandler,
  QUADSPI_IRQHandler,
  LPTIM1_IRQHandler,
  CEC_IRQHandler,
  I2C4_EV_IRQHandler,
  I2C4_ER_IRQHandler,
  SPDIF_IRQHandler,
  OTG_FS_EP1_OUT_IRQHandler,
  OTG_FS_EP1_IN_IRQHandler,
  OTG_FS_WKUP_IRQHandler,
  OTG_FS_IRQHandler,
  DMAMUX1_OV_IRQHandler,
  HRTIM1_MST_IRQHandler,
  HRTIM1_TIMA_IRQHandler,
  HRTIM_TIMB_IRQHandler,
  HRTIM1_TIMC_IRQHandler,
  HRTIM1_TIMD_IRQHandler,
  HRTIM_TIME_IRQHandler,
  HRTIM1_FLT_IRQHandler,
  DFSDM1_FLT0_IRQHandler,
  DFSDM1_FLT1_IRQHandler,
  DFSDM1_FLT2_IRQHandler,
  DFSDM1_FLT3_IRQHandler,
  SAI3_IRQHandler,
  SWPMI1_IRQHandler,
  TIM15_IRQHandler,
  TIM16_IRQHandler,
  TIM17_IRQHandler,
  MDIOS_WKUP_IRQHandler,
  MDIOS_IRQHandler,
  JPEG_IRQHandler,
  MDMA_IRQHandler,
  0,
  SDMMC2_IRQHandler,
  HSEM0_IRQHandler,
  0,
  ADC3_IRQHandler,
  DMAMUX2_OVR_IRQHandler,
  BDMA_CH0_IRQHandler,
  BDMA_CH1_IRQHandler,
  BDMA_CH2_IRQHandler,
  BDMA_CH3_IRQHandler,
  BDMA_CH4_IRQHandler,
  BDMA_CH5_IRQHandler,
  BDMA_CH6_IRQHandler,
  BDMA_CH7_IRQHandler,
  COMP_IRQHandler,
  LPTIM2_IRQHandler,
  LPTIM3_IRQHandler,
  LPTIM4_IRQHandler,
  LPTIM5_IRQHandler,
  LPUART_IRQHandler,
  WWDG1_RST_IRQHandler,
  CRS_IRQHandler,
  RAMECC1_IRQHandler, /* Used for RAMECC1/CC2/CC3 */
  SAI4_IRQHandler, 
  0, 
  0, 
  WKUP_IRQHandler
};