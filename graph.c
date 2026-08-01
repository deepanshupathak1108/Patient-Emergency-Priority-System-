#include <stdio.h>
#include "graph.h"

int graph[HOSPITALS][TREATMENTS]; // Meomory allocation [Hospitals] means the hospital starting from 0 to max and [Treatment] from 0 to all the treatment availiable in a graph.

// Treatment name available in Hospitals
char treatments[TREATMENTS][20] =
    {
        "Cardiac",
        "Accident",
        "General",
        "Neurology",
        "Orthopedic"};

void initializeGraph()
{
    int temp[HOSPITALS][TREATMENTS] =
        {
            {1, 0, 1, 1, 0}, 
            {0, 1, 1, 0, 1}, // it means the in 2nd Hospital provide Accident,general,Ortho treatment will be treat and so on....
            {1, 1, 0, 1, 0},
            {1, 0, 0, 1, 1},
            {0, 1, 1, 0, 1}};

    // Storing the Values in the graphs.
    for (int i = 0; i < HOSPITALS; i++)
    {
        for (int j = 0; j < TREATMENTS; j++)
        {
            graph[i][j] = temp[i][j];
        }
    }
}

void displayTreatments()
{
    printf("\nAvailable Treatments\n");

    for (int i = 0; i < TREATMENTS; i++)
    {
        printf("%d. %s\n", i + 1, treatments[i]);
    }
}

//Finding Hospitals for the patient.
int findHospital(int treatment)
{
    for (int i = 0; i < HOSPITALS; i++)
    {
        if (graph[i][treatment] == 1) //here graph[i] means Hospitals and [treatment] means problem . For examle treatement is accident so the value is 1 .If
        {                                 // we find [1][1]==1 the hospitals is return.
            return i;
        }
    }

    return -1;
}