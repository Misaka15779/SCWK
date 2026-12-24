/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */

/* USER CODE END Variables */
/* Definitions for LED_show */
osThreadId_t LED_showHandle;
const osThreadAttr_t LED_show_attributes = {
  .name = "LED_show",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for ADC_receive */
osThreadId_t ADC_receiveHandle;
const osThreadAttr_t ADC_receive_attributes = {
  .name = "ADC_receive",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityAboveNormal,
};
/* Definitions for PWM_compare */
osThreadId_t PWM_compareHandle;
const osThreadAttr_t PWM_compare_attributes = {
  .name = "PWM_compare",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityAboveNormal,
};
/* Definitions for URATdeal */
osThreadId_t URATdealHandle;
const osThreadAttr_t URATdeal_attributes = {
  .name = "URATdeal",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */

/* USER CODE END FunctionPrototypes */

void led(void *argument);
void adc(void *argument);
void pwm(void *argument);
void uart(void *argument);

void MX_FREERTOS_Init(void); /* (MISRA C 2004 rule 8.1) */

/**
  * @brief  FreeRTOS initialization
  * @param  None
  * @retval None
  */
void MX_FREERTOS_Init(void) {
  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* USER CODE BEGIN RTOS_MUTEX */
  /* add mutexes, ... */
  /* USER CODE END RTOS_MUTEX */

  /* USER CODE BEGIN RTOS_SEMAPHORES */
  /* add semaphores, ... */
  /* USER CODE END RTOS_SEMAPHORES */

  /* USER CODE BEGIN RTOS_TIMERS */
  /* start timers, add new ones, ... */
  /* USER CODE END RTOS_TIMERS */

  /* USER CODE BEGIN RTOS_QUEUES */
  /* add queues, ... */
  /* USER CODE END RTOS_QUEUES */

  /* Create the thread(s) */
  /* creation of LED_show */
  LED_showHandle = osThreadNew(led, NULL, &LED_show_attributes);

  /* creation of ADC_receive */
  ADC_receiveHandle = osThreadNew(adc, NULL, &ADC_receive_attributes);

  /* creation of PWM_compare */
  PWM_compareHandle = osThreadNew(pwm, NULL, &PWM_compare_attributes);

  /* creation of URATdeal */
  URATdealHandle = osThreadNew(uart, NULL, &URATdeal_attributes);

  /* USER CODE BEGIN RTOS_THREADS */
  /* add threads, ... */
  /* USER CODE END RTOS_THREADS */

  /* USER CODE BEGIN RTOS_EVENTS */
  /* add events, ... */
  /* USER CODE END RTOS_EVENTS */

}

/* USER CODE BEGIN Header_led */
/**
* @brief Function implementing the LED_show thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_led */
__weak void led(void *argument)
{
  /* USER CODE BEGIN led */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END led */
}

/* USER CODE BEGIN Header_adc */
/**
* @brief Function implementing the ADC_receive thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_adc */
__weak void adc(void *argument)
{
  /* USER CODE BEGIN adc */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END adc */
}

/* USER CODE BEGIN Header_pwm */
/**
* @brief Function implementing the PWM_compare thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_pwm */
__weak void pwm(void *argument)
{
  /* USER CODE BEGIN pwm */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END pwm */
}

/* USER CODE BEGIN Header_uart */
/**
* @brief Function implementing the URATdeal thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_uart */
__weak void uart(void *argument)
{
  /* USER CODE BEGIN uart */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END uart */
}

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */

/* USER CODE END Application */

