//Slip18-b

#include <stdio.h>

#define MAX 10

int main()
{
    int graph[MAX][MAX];
    int n, i, j;
    int outDegree;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("\nNode Classification:\n");

    for(i = 0; i < n; i++)
    {
        outDegree = 0;

        for(j = 0; j < n; j++)
        {
            outDegree += graph[i][j];
        }

        // E-node (goal node)
        if(outDegree == 0)
        {
            printf("Node %d is an E-node (Goal Node)\n", i);
        }
        // Live node
        else if(outDegree > 0)
        {
            printf("Node %d is a Live Node\n", i);
        }
        // Dead node
        else
        {
            printf("Node %d is a Dead Node\n", i);
        }
    }

    return 0;
}

/*Enter number of nodes: 4

Enter adjacency matrix:
0 1 1 0
0 0 1 0
0 0 0 0
0 0 0 1

Node Classification:
Node 0 is a Live Node
Node 1 is a Live Node
Node 2 is an E-node (Goal Node)
Node 3 is a Live Node */