#include <stdio.h>
#include <string.h>
#include "hospital.h"

struct Hospital hospitals[HOSPITALS];

//Hospitals Data
void initializeHospitals()
{
    hospitals[0].id = 1;
    strcpy(hospitals[0].name,"City Hospital");
    hospitals[0].size = 0;

    hospitals[1].id = 2;
    strcpy(hospitals[1].name,"Metro Hospital");
    hospitals[1].size = 0;

    hospitals[2].id = 3;
    strcpy(hospitals[2].name,"Care Hospital");
    hospitals[2].size = 0;

    hospitals[3].id = 4;
    strcpy(hospitals[3].name,"Apollo Clinic");
    hospitals[3].size = 0;

    hospitals[4].id = 5;
    strcpy(hospitals[4].name,"Lifeline Hospital");
    hospitals[4].size = 0;
}

void displayHospitals()
{
    printf("\nAvailable Hospitals\n");

    for(int i=0;i<HOSPITALS;i++)
    {
        printf("%d. %s\n", hospitals[i].id, hospitals[i].name);
    }
}