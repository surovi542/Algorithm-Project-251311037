#include <bits/stdc++.h>
using namespace std;

int main()
{
    string airport[7] = {
        "Dhaka", "Kolkata", "Delhi",
        "Kathmandu", "Paro", "Yangon", "Bangkok"
    };

    int graph[7][7] = {0};

    // Creating the graph

    graph[0][1] = 240;
    graph[1][0] = 240;

    graph[0][3] = 670;
    graph[3][0] = 670;

    graph[0][5] = 1000;
    graph[5][0] = 1000;

    graph[1][2] = 1300;
    graph[2][1] = 1300;

    graph[1][3] = 650;
    graph[3][1] = 650;

    graph[3][4] = 400;
    graph[4][3] = 400;

    graph[4][2] = 1200;
    graph[2][4] = 1200;

    graph[5][6] = 580;
    graph[6][5] = 580;

    graph[2][6] = 2920;
    graph[6][2] = 2920;

    string source, destination;

    cout << "Enter Source Airport: ";
    getline(cin, source);

    cout << "Enter Destination Airport: ";
    getline(cin, destination);

    int start = -1, finish = -1;

    // Finding source and destination index

    for (int i = 0; i < 7; i++)
    {
        if (airport[i] == source)
        {
            start = i;
        }

        if (airport[i] == destination)
        {
            finish = i;
        }
    }

    if (start == -1 || finish == -1)
    {
        cout << "Airport not found!" << endl;
        return 0;
    }

    int dist[7];
    int visited[7] = {0};
    int parent[7];

    // Initializing arrays

    for (int i = 0; i < 7; i++)
    {
        dist[i] = INT_MAX;
        parent[i] = -1;
    }

    dist[start] = 0;

    // Dijkstra's Algorithm

    for (int i = 0; i < 7; i++)
    {
        int u = -1;
        int minimum = INT_MAX;

        // Finding nearest unvisited airport

        for (int j = 0; j < 7; j++)
        {
            if (visited[j] == 0 && dist[j] < minimum)
            {
                minimum = dist[j];
                u = j;
            }
        }

        if (u == -1)
        {
            break;
        }

        visited[u] = 1;

        // Updating neighboring airports

        for (int v = 0; v < 7; v++)
        {
            if (graph[u][v] != 0 && visited[v] == 0)
            {
                if (dist[u] + graph[u][v] < dist[v])
                {
                    dist[v] = dist[u] + graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    if (dist[finish] == INT_MAX)
    {
        cout << "No path found!" << endl;
        return 0;
    }

    // Finding shortest path

    int path[7];
    int count = 0;

    int current = finish;

    while (current != -1)
    {
        path[count] = current;
        count++;

        current = parent[current];
    }

    cout << "\nShortest Path: ";

    for (int i = count - 1; i >= 0; i--)
    {
        cout << airport[path[i]];

        if (i > 0)
        {
            cout << " -> ";
        }
    }

    cout << "\nMinimum Distance: "
         << dist[finish] << " km" << endl;

    return 0;
}