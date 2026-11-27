#include "ap.h"
#include "stm32l4xx_hal_tim.h"

void apInit()
{



}

void apMain()
{
    HAL_TIM_PWM_Start(&htim4, TIM_CHANNEL_4);

    while (1)
    {
        if (HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13) == GPIO_PIN_RESET)
        {
            // 버튼 누름: 부저 ON
            __HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, 250);
        }
        else
        {
            // 버튼 해제: 부저 OFF
            __HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, 0);
        }
    }
}