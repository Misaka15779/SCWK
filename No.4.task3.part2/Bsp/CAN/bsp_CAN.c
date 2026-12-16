#include "bsp_can.h"
#include "main.h"

extern CAN_HandleTypeDef hcan;
volatile uint8_t blink_state;
volatile uint32_t count=0;
CAN_RxHeaderTypeDef rx_header; //receive piece struct

void can_filter_init(void) //open filter
{
	CAN_FilterTypeDef can_filter_st;
	can_filter_st.FilterActivation=ENABLE;
	can_filter_st.FilterMode=CAN_FILTERMODE_IDMASK;
	can_filter_st.FilterScale=CAN_FILTERSCALE_32BIT;
	can_filter_st.FilterIdHigh=(0x114<<5);
	can_filter_st.FilterIdLow=0x0000;
	can_filter_st.FilterMaskIdHigh=(0x7FF<<5);
	can_filter_st.FilterMaskIdLow=0x0006;
	can_filter_st.FilterBank=0;
	can_filter_st.FilterFIFOAssignment=CAN_RX_FIFO0;
	HAL_CAN_ConfigFilter(&hcan,&can_filter_st);
	HAL_CAN_Start(&hcan);
	HAL_CAN_ActivateNotification(&hcan,CAN_IT_RX_FIFO0_MSG_PENDING);
}

void CAN_send_CMD(uint16_t ID,uint8_t *tx_buf,uint8_t order)
{
	uint32_t can_mailbox;
	CAN_TxHeaderTypeDef tx_header={0};
	tx_header.StdId=ID;
	tx_header.IDE=CAN_ID_STD;
	tx_header.RTR=CAN_RTR_DATA;
	tx_header.DLC=8;
	tx_buf[0]=order;
	HAL_CAN_AddTxMessage(&hcan,&tx_header,tx_buf,&can_mailbox);
}

void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan)
{
	
	uint8_t rx_data[8];
  HAL_CAN_GetRxMessage(hcan,CAN_RX_FIFO0,&rx_header,rx_data);
	count++;
		if(rx_data[0]==0x01)
		{
		blink_state=0;
		}
		else if (rx_data[0]==0x02)
		{
		blink_state=2;
		}
	
	
	
	
}
