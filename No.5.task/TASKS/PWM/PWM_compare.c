#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "PWM_compare.h"
#include "tim.h"

extern volatile uint16_t adc_ccr;
extern volatile uint16_t uart_ccr;
extern volatile uint16_t taskstate;
extern void pwm(void *argument)
{
TickType_t lastwake= xTaskGetTickCount();
while(1){	
if(taskstate==1)
{
__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,150);
}
if(taskstate==2)
{
__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,adc_ccr);


}

if(taskstate==3)
{
__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,uart_ccr);
}





vTaskDelayUntil(&lastwake,20);
}
}