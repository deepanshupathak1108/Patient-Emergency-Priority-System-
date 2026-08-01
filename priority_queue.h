#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H

#include "hospital.h"

void enqueuePatient(int hospitalIndex, struct Patient p);
void displayQueue(int hospitalIndex);
void treatPatient(int hospitalIndex);

#endif