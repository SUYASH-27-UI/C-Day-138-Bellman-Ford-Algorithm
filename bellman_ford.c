
#include <stdio.h>

#define MAX 100
#define INF 1000000000

typedef struct {
    int source;
    int destination;
    int weight;
} Edge;

int main() {
    int vertices, edges;
    Edge graph[MAX];
    int distance[MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    if (vertices < 1 || vertices > MAX ||
        edges < 0 || edges > MAX) {
        printf("Invalid graph size.\n");
        return 1;
    }

    printf("\nEnter source destination weight:\n");

    for (int i = 0; i < edges; i++) {
        scanf("%d %d %d",
              &graph[i].source,
              &graph[i].destination,
              &graph[i].weight);

        if (graph[i].source < 0 ||
            graph[i].source >= vertices ||
            graph[i].destination < 0 ||
            graph[i].destination >= vertices) {
            printf("Invalid vertex number.\n");
            return 1;
        }
    }

    int start;
    printf("\nEnter starting vertex: ");
    scanf("%d", &start);

    if (start < 0 || start >= vertices) {
        printf("Invalid starting vertex.\n");
        return 1;
    }

    for (int i = 0; i < vertices; i++) {
        distance[i] = INF;
    }

    distance[start] = 0;

    // Relax all edges V-1 times
    for (int i = 1; i < vertices; i++) {
        int updated = 0;

        for (int j = 0; j < edges; j++) {
            int u = graph[j].source;
            int v = graph[j].destination;
            int w = graph[j].weight;

            if (distance[u] != INF &&
                distance[u] + w < distance[v]) {

                distance[v] = distance[u] + w;
                updated = 1;
            }
        }

        if (!updated)
            break;
    }

    // Check for negative-weight cycle
    for (int i = 0; i < edges; i++) {
        int u = graph[i].source;
        int v = graph[i].destination;
        int w = graph[i].weight;

        if (distance[u] != INF &&
            distance[u] + w < distance[v]) {
            printf("\nNegative weight cycle detected!\n");
            return 0;
        }
    }

    printf("\nShortest Distances:\n");

    for (int i = 0; i < vertices; i++) {
        if (distance[i] == INF)
            printf("%d -> Unreachable\n", i);
        else
            printf("%d -> %d\n", i, distance[i]);
    }

    return 0;
}
