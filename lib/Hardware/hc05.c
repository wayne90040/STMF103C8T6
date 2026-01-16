#include "hc05.h"
#include <string.h>

void HC05_Init(HC05_t *hc05, UART_HandleTypeDef *huart)
{
    hc05->huart = huart;
}

void HC05_Send(HC05_t *hc05, uint8_t *data, uint16_t len)
{
    HAL_UART_Transmit(hc05->huart, data, len, 1000);
}

void HC05_SendString(HC05_t *hc05, const char *str)
{
    HAL_UART_Transmit(hc05->huart, (uint8_t *)str, strlen(str), 1000);
}

HAL_StatusTypeDef HC05_Receive(HC05_t *hc05, uint8_t *buffer, uint16_t size, uint32_t timeout)
{
    return HAL_UART_Receive(hc05->huart, buffer, size, timeout);
}
