#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "ADC_receive.h"
#include "adc.h"

volatile uint16_t adc_ccr;
extern volatile uint16_t taskstate;
volatile uint8_t press_confirm=0;

volatile uint8_t key_flag = 0;

void HAL_GPIO_EXTI_Callback(uint16_t GPIO_PIN)
{
if(GPIO_PIN==GPIO_PIN_1)
{
	press_confirm=1;
}
}
extern void adc(void *argument)
{
while(1)
{	
	if(press_confirm)
	{
	press_confirm=0;
	vTaskDelay(pdMS_TO_TICKS(20)); 
	if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_1)==GPIO_PIN_RESET)
	{
	if(taskstate==1)taskstate=2;
	else if(taskstate==2)taskstate=3;
	else if(taskstate==3)taskstate=1; 
	}
	
	}
float adc_value=HAL_ADC_GetValue(&hadc1);
float ccr=(adc_value/4095.0)*200+50;
	adc_ccr=ccr;
vTaskDelay(20);
}
}
	