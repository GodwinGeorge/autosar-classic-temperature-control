//ECU Abstraction layer

//RTEApplication layer header
#include "RTE_TempHBridgeSWC.h"

// Code for Runnable - Read Temperature
void ReadTemperature_Function()
{
	uint16 ADCResult;
	float PinVoltage, Temperature;

	//Trigger ADC for results
	Adc_StartGroupConversion(1);
	Adc_ReadGroup(1, &ADCResult);

	//Convert ADC raw valuefor Volatge
	//10 bit ADC with volatge ref- 2.5v

	PinVoltage =(2,5/1024)*ADCResult;

	// convert volatage to temperatur
	// Resp. sensor actuator SWC on Application layer
	//Sensor -> for 35 deg outputvolatge is 0.35v

	Temperature = PinVoltage*100;
	// Write temperature results to RTE Layer
	Rte_Write_PP_Temperature_Temperature(temperature);

}

//runnable code for startmotor (Server)
void StartMotor_Function(uint8Fanspeed)
{
	if(Fanspeed<50)
	{
		//trigger cooling fan with half speed
		//H-Bridge setting logic to 1.0
		Dio_WriteChannel(10, STD_HIGH);
		Dio_WriteChannel(11, STD_LOW);
	}
	else{
		Dio_WriteChannel(10, STD_HIGH);
		Dio_WriteChannel(11, STD_LOW);
	}
}


//Code for Runnable - Stop motor
void StopMotor_Function()
{
	//H-bridge setting logic(0,0)
	Dio_WriteChannel(10, STD_LOW);
	Dio_WriteChannel(11, STD_HIGH);
}

