#ifndef __HC05_H
#define __HC05_H

#include "stm32f1xx_hal.h"

typedef struct
{
    UART_HandleTypeDef *huart;
} HC05_t;

void HC05_Init(HC05_t *hc05, UART_HandleTypeDef *huart);
void HC05_Send(HC05_t *hc05, uint8_t *data, uint16_t len);
void HC05_SendString(HC05_t *hc05, const char *str);
HAL_StatusTypeDef HC05_Receive(HC05_t *hc05, uint8_t *buffer, uint16_t size, uint32_t timeout);

#endif
