#include <stdio.h>
#include <string.h>
#include "hospital.h"
#include "graph.h"
#include "priority_queue.h"

int main()
{
    int choice;

    initializeHospitals();
    initializeGraph();

    while (1)
    {
        printf("\n===== Patient Priority Emergency System =====\n");
        printf("1. Add Patient\n");
        printf("2. View Hospital Queue\n");
        printf("3. Treat Patient\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            struct Patient p;

            printf("Enter Patient ID: ");
            scanf("%d", &p.id);

            printf("Enter Patient Name: ");
            scanf("%s", p.name);

            printf("Enter Priority (1 Critical,2 Serious,3 Normal): ");
            scanf("%d", &p.priority);

            displayTreatments();

            printf("Select Treatment: ");
            scanf("%d", &p.treatment);

            int hospitalIndex = findHospital(p.treatment - 1);

            if (hospitalIndex == -1)
            {
                printf("No hospital available for this treatment\n");
            }
            else
            {
                enqueuePatient(hospitalIndex, p);
                printf("Patient added to %s\n", hospitals[hospitalIndex].name);
            }
        }

        else if (choice == 2)
        {
            displayHospitals();

            int h;
            printf("Select Hospital: ");
            scanf("%d", &h);

            displayQueue(h - 1);
        }

        else if (choice == 3)
        {
            displayHospitals();

            int h;
            printf("Select Hospital: ");
            scanf("%d", &h);

            treatPatient(h - 1);
        }

        else if (choice == 4)
        {
            printf("Exiting program...\n");
            break;
        }

        else
        {
            printf("Invalid choice\n");
        }
    }

    return 0;
}