#include "hw.h"
#include "hw_def.h"
#include "stm32l4xx_hal.h"
#include <stdint.h>

bool hwInit()
{
    return true;
}

void delay(uint32_t ms)
{
    HAL_Delay(ms);
}

uint32_t millis()
{
    return HAL_GetTick();
}