#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "URATdeal.h"
#include "usart.h"
#include "CRC8.h"
#include "stdio.h"
#include "string.h"

volatile uint16_t uart_ccr;
uint8_t data[3]={0};
volatile float duty = 0; 
volatile uint8_t CRCs_cor;
char reply[32];
extern volatile uint16_t taskstate;
volatile uint8_t reply_flag=0;
volatile uint8_t reply_val = 0;

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart==&huart1)
	{
		if(data[0]!=0xA5)
		{
		HAL_UART_Receive_IT(&huart1,(uint8_t*)&data,3);
			return;
		}
		CRCs_cor=CRC08_Calculate(data,2);
		if(CRCs_cor==data[2])
		{
		reply_val=data[1];
		duty=(float)data[1];
		if(duty>180){duty=180;}
		uart_ccr=(duty/180)*200+50;
		reply_flag=1;
		HAL_UART_Receive_IT(&huart1,(uint8_t*)&data,3);
		
		}
		else
		{
		HAL_UART_Receive_IT(&huart1,(uint8_t*)&data,3);
		}
	}
}
	
extern void uart(void *argument)
{
	HAL_UART_Receive_IT(&huart1, data, 3);
while(1)
{
	if(reply_flag)
	{
	uint8_t v = reply_val;
	reply_flag=0;
	sprintf(reply, "%d", (int)v);
	HAL_UART_Transmit(&huart1, (uint8_t*)reply, strlen(reply), 100);
	}
	vTaskDelay(20);
}




}