//Slip18-a

#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int color[MAX];
int n, m;

// Function to check if current color assignment is safe
int isSafe(int v, int c)
{
    for(int i = 0; i < n; i++)
    {
        if(graph[v][i] == 1 && color[i] == c)
        {
            return 0;
        }
    }
    return 1;
}

// Function to solve graph coloring using backtracking
int graphColoring(int v)
{
    // All vertices are assigned a color
    if(v == n)
        return 1;

    // Try different colors
    for(int c = 1; c <= m; c++)
    {
        if(isSafe(v, c))
        {
            color[v] = c;

            if(graphColoring(v + 1))
                return 1;

            // Backtrack
            color[v] = 0;
        }
    }

    return 0;
}

int main()
{
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter number of colors: ");
    scanf("%d", &m);

    for(int i = 0; i < n; i++)
    {
        color[i] = 0;
    }

    if(graphColoring(0))
    {
        printf("\nSolution Exists:\n");

        for(int i = 0; i < n; i++)
        {
            printf("Vertex %d ---> Color %d\n", i, color[i]);
        }
    }
    else
    {
        printf("\nSolution does not exist.\n");
    }

    return 0;
}

/*Enter number of vertices: 4

Enter adjacency matrix:
0 1 1 1
1 0 1 0
1 1 0 1
1 0 1 0

Enter number of colors: 3

Solution Exists:
Vertex 0 ---> Color 1
Vertex 1 ---> Color 2
Vertex 2 ---> Color 3
Vertex 3 ---> Color 2  */