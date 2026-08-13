/* RTE Application header*/
#include "Rte_TemControlSWC.h"
void ApplTemperatureControl()
{
    float Temperature;
    
    /*Read Data from ECU ABStraction through RTE*/
    Rte_Read_RP_Temperature_Temperature(&Temperature);
    
    /*control Logic*/
     if(Temperature>50 && Temperature<75)
     {
        /*Cooling fan (LowSpeed)*/
        Rte_Call_RP_StartMotor_StartMotor(25);
     }
     else if(Temperature>75)
     {
        Rte_Call_RP_StartMotor_StartMotor(100);
     }
     else if(Temperature<50)
     {
        Rte_Call_RP_StopMotor_StopMotor();
     }
     else{
        //do nothing
     }
}