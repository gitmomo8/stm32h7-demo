/**
  ******************************************************************************
  * @file    bsp_led.h
  * @brief   LED驱动头文件
  *          提供LED初始化、开关控制接口
  ******************************************************************************
  */

#ifndef __BSP_LED_H
#define __BSP_LED_H

#include "main.h"

/* LED引脚定义 - PA1 */
#define BSP_LED_PIN                 LED_Pin
#define BSP_LED_GPIO_PORT           LED_GPIO_Port

/* LED控制宏 */
#define BSP_LED_ON()                HAL_GPIO_WritePin(BSP_LED_GPIO_PORT, BSP_LED_PIN, GPIO_PIN_RESET)
#define BSP_LED_OFF()               HAL_GPIO_WritePin(BSP_LED_GPIO_PORT, BSP_LED_PIN, GPIO_PIN_SET)
#define BSP_LED_TOGGLE()            HAL_GPIO_TogglePin(BSP_LED_GPIO_PORT, BSP_LED_PIN)

/* 函数声明 */
void bsp_led_init(void);            /* LED初始化 */
void bsp_led_on(void);              /* LED点亮 */
void bsp_led_off(void);             /* LED熄灭 */
void bsp_led_toggle(void);          /* LED翻转 */

#endif /* __BSP_LED_H */
