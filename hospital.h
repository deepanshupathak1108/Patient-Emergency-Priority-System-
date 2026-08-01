#ifndef HOSPITAL_H
#define HOSPITAL_H


//Total no. of Hospitals,Treatment and Patients .
#define HOSPITALS 5
#define TREATMENTS 5
#define MAX_PATIENTS 50

//Structure of Patient: What information we get from Patient. 
struct Patient
{
    int id;
    char name[30];
    int priority;
    int treatment;
};

//Structure of Hospitals: Data of the Hospital.
struct Hospital
{
    int id;
    char name[30];
    struct Patient queue[MAX_PATIENTS]; //Total no. patient that can enter in a queue.
    int size; // exact capacity of patient means how many entry full in this queue.
};

extern struct Hospital hospitals[HOSPITALS]; // Array of Hospitals

void initializeHospitals();
void displayHospitals();

#endif