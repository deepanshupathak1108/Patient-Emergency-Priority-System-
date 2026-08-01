#include <stdio.h>
#include "priority_queue.h"

void enqueuePatient(int hospitalIndex, struct Patient p) // Argument are hospitalIndex means konsa Hospitals use karna hai.Ex -> 0- city 1-metro and so on... and second argument struct Patient -> patient ka record.
{
    struct Hospital *h = &hospitals[hospitalIndex];

    int i = h->size - 1; // Structure access through pointer -> use. // current size 0 when we add patient it goes to 1  so we check from size-1.

    while (i >= 0 && h->queue[i].priority > p.priority) // If priority greater move current to queue[i+1]
    {
        h->queue[i + 1] = h->queue[i];
        i--;
    }

    h->queue[i + 1] = p;
    h->size++;
}

void displayQueue(int hospitalIndex)
{
    struct Hospital *h = &hospitals[hospitalIndex];

    printf("\nPatients in %s\n", h->name);

    for (int i = 0; i < h->size; i++)
    {
        printf("ID:%d Name:%s Priority:%d\n",
               h->queue[i].id,
               h->queue[i].name,
               h->queue[i].priority);
    }
}

// Dequeue of the Patient
void treatPatient(int hospitalIndex)
{
    struct Hospital *h = &hospitals[hospitalIndex];

    if (h->size == 0)
    {
        printf("No patients in queue\n");
        return;
    }

    printf("Treating patient: %s\n", h->queue[0].name);

    for (int i = 1; i < h->size; i++)
    {
        h->queue[i - 1] = h->queue[i];
    }

    h->size--;
}