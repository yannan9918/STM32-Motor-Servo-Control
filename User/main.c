#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "Motor.h"
#include "Key.h"
#include "Servo.h"
#include "LED.h"
#include "Beep.h"

uint8_t KeyNum;		//定义用于接收按键键码的变量
uint8_t Angle;
int8_t Speed;		//定义速度变量

int main(void)
{
	/*模块初始化*/
	OLED_Init();		//OLED初始化
	Motor_Init();		//直流电机初始化
	Servo_Init();
	Key_Init();	 
	Beep_Init();
	LED_Init();
		//按键初始化
	

	/*显示静态字符串*/
	OLED_ShowString(1, 1, "Speed:");		//1行1列显示字符串Speed:
	OLED_ShowString(3, 1, "Angle:");
	while (1)
	{
		
		KeyNum = Key_GetNum();				//获取按键键码
		if (KeyNum == 1)					//按键1按下
		{
		LED1_Turn();	
	
			
//			Speed += 20;					//速度变量自增20
//							//角度变量自增30
//			
//			if (Speed > 100)				//速度变量超过100后
//			{
//				Speed = -100;				//速度变量变为-100
//											//此操作会让电机旋转方向突然改变，可能会因供电不足而导致单片机复位
//											//若出现了此现象，则应避免使用这样的操作
//			}
		}
//		else if (KeyNum == 2)	
//			
//			{Angle += 20;					
//							
//			
//			if (Angle > 180)				
//			{
//				Angle = 0;				
//											
//			}
//		}
		
		Motor_SetSpeed(Speed);				//设置直流电机的速度为速度变量
		Servo_SetAngle(Angle);		
		OLED_ShowSignedNum(1, 7, Speed, 3);	//OLED显示速度变量
		OLED_ShowSignedNum(3, 7, Angle, 3);	//OLED显示速度变量
	}
}
