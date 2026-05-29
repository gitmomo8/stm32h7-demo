/**
 ******************************************************************************
 * @file    bsp_led.c
 * @brief   LED驱动源文件
 *          实现LED初始化、开关控制功能
 ******************************************************************************
 */

#include "bsp_led.h"

/**
 * @brief  LED初始化，点亮LED
 * @param  无
 * @retval 无
 */
void bsp_led_init(void)
{
    bsp_led_on();
}

/**
 * @brief  点亮LED（低电平有效）
 * @param  无
 * @retval 无
 */
void bsp_led_on(void)
{
    HAL_GPIO_WritePin(BSP_LED_GPIO_PORT, BSP_LED_PIN, GPIO_PIN_RESET);
}

/**
 * @brief  熄灭LED（高电平有效）
 * @param  无
 * @retval 无
 */
void bsp_led_off(void)
{
    HAL_GPIO_WritePin(BSP_LED_GPIO_PORT, BSP_LED_PIN, GPIO_PIN_SET);
}

/**
 * @brief  翻转LED状态
 * @param  无
 * @retval 无
 */
void bsp_led_toggle(void)
{
    HAL_GPIO_TogglePin(BSP_LED_GPIO_PORT, BSP_LED_PIN);
}
