#ifndef GRAPH_H
#define GRAPH_H

#include "hospital.h"

extern int graph[HOSPITALS][TREATMENTS];

void initializeGraph();
void displayTreatments();
int findHospital(int treatment);

#endif