#include "Adc.h"

/*start ADC*/

void Adc_StartGroupConversion(Adc_GroupType)
{
	if(Group==5)
	{
		//Start ADC
	}
}

// read ADC

Std_ReturnType Adc_ReadGroup(Adc_ValueGroupType, Adc_ValueGroupType* DataBufferPtr)
{
	unsigned int ADCValue;
	if(Group == 5)
	{
		ADCValue = Register;
		*DataBufferPtr = ADCValue; // Write back ADC
	}

}
