#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "LED_show.h"

extern volatile uint16_t taskstate;

extern void led(void *argument)
{
while(1)
{
if(taskstate==1)
{
HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_4);
vTaskDelay(500);

}
else if(taskstate==2)
{
HAL_GPIO_WritePin(GPIOA,GPIO_PIN_4,GPIO_PIN_SET);
	osDelay(100);
}
else if(taskstate==3)
{
HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_4);
	osDelay(100);
HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_4);
	osDelay(100);
}
}
}