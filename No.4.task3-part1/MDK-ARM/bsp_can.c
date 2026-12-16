#include "main.h"
#include "bsp_can.h"

extern CAN_HandleTypeDef hacn;

void can_filter_init(void)
{
	CAN_FilterTypeDef can_filter_st;
	can_filter_st.FilterActivation=ENABLE;



}