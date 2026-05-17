

#include <stdio.h>     // Header file for input and output functions

#define MAX 10         // Maximum number of cities allowed

int main()
{
    // Variable declarations
    int n;                          // Stores number of cities
    int i, j;                       // Loop variables

    int cost[MAX][MAX];             // Distance matrix
    int visited[MAX] = {0};         // Array to track visited cities

    int current = 0;                // Starting city
    int nextCity = -1;              // Stores next nearest city

    int totalDistance = 0;          // Stores total travel distance

    int min;                        // Stores minimum distance

    /* ========================================================
       DISPLAY PROJECT TITLE
       ======================================================== */

    printf("\n");
    printf("=====================================================\n");
    printf("   GREEDY APPROXIMATION ALGORITHM FOR TSP\n");
    printf("=====================================================\n");

    /* ========================================================
       INPUT NUMBER OF CITIES
       ======================================================== */

    printf("\nEnter number of cities (1 to 10): ");
    scanf("%d", &n);

    /* ========================================================
       CHECK FOR EMPTY INPUT
       ======================================================== */

    if(n <= 0)
    {
        printf("\nERROR: No cities entered.\n");
        printf("Please enter at least one city.\n");

        return 0;   // Stop program
    }

    /* ========================================================
       CHECK FOR MAXIMUM LIMIT
       ======================================================== */

    if(n > MAX)
    {
        printf("\nERROR: Maximum %d cities allowed.\n", MAX);

        return 0;
    }

    /* ========================================================
       INPUT DISTANCE MATRIX
       ======================================================== */

    printf("\n");
    printf("Enter distance matrix:\n");
    printf("(Distance values must be non-negative)\n\n");

    // Read matrix values
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            /* ================================================
               CHECK FOR NEGATIVE VALUES
               ================================================ */

            if(cost[i][j] < 0)
            {
                printf("\nERROR: Negative distance found.\n");
                printf("Distance values must be non-negative.\n");

                return 0;   // Stop program
            }
        }
    }

    /* ========================================================
       START TSP ALGORITHM
       ======================================================== */

    printf("\n");
    printf("Calculating shortest route using Greedy Method...\n");

    // Mark starting city as visited
    visited[current] = 1;

    printf("\n");
    printf("Optimal Route:\n");

    // Print starting city
    printf("%c ", current + 65);

    /* ========================================================
       FIND NEAREST CITY REPEATEDLY
       ======================================================== */

    for(i = 0; i < n - 1; i++)
    {
        // Initialize minimum distance
        min = 999;

        // Search nearest unvisited city
        for(j = 0; j < n; j++)
        {
            if(!visited[j] &&
               cost[current][j] < min &&
               cost[current][j] != 0)
            {
                // Update minimum distance
                min = cost[current][j];

                // Store nearest city
                nextCity = j;
            }
        }

        // Mark nearest city as visited
        visited[nextCity] = 1;

        // Print selected city in route
        printf("-> %c ", nextCity + 65);

        // Add distance to total distance
        totalDistance += min;

        // Move to next city
        current = nextCity;
    }

    /* ========================================================
       RETURN TO STARTING CITY
       ======================================================== */

    totalDistance += cost[current][0];

    printf("-> A");

    /* ========================================================
       DISPLAY FINAL RESULT
       ======================================================== */

    printf("\n\n");
    printf("Total Distance Travelled = %d\n", totalDistance);

    printf("\n");
    printf("=====================================================\n");
    printf(" Route Optimization Completed Successfully\n");
    printf("=====================================================\n");

    return 0;   // End program
}
