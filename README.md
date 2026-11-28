# Algorithm-Project-251311037
# International Airport Route Finder

# Project Description

The International Airport Route Finder is a C++ project that finds the shortest route between two airports using Dijkstra's Algorithm. It uses a weighted, undirected graph where airports are represented as vertices and distances between them are represented as edges.
The project includes seven airports: Dhaka, Kolkata, Delhi, Kathmandu, Paro, Yangon and Bangkok. Bangladesh is represented only by Dhaka Airport.

# Algorithm
This project uses Dijkstra's Algorithm to find the Single Source Shortest Path (SSSP). First, the user enters a source airport and a destination airport. Then the algorithm calculates the minimum distance from the source to all other airports.
Finally, the program displays the shortest route and the total distance in kilometers.

# Graph Information

The graph contains 7 vertices and 9 undirected edges. An adjacency matrix is used to store the distances between airports. The distance values are sample values used for educational purposes.

# Technologies Used
The project is developed using C++ in Visual Studio Code. Arrays and loops are used to implement the graph and Dijkstra's Algorithm.

# Sample Input
Source: Dhaka

Destination: Bangkok
# Sample Output
Shortest Route: Dhaka -> Yangon -> Bangkok
Minimum Distance: 1580 km
# Complexity Analysis
The time complexity of Dijkstra's Algorithm using an adjacency matrix is O(V²), and the space complexity is O(V²), where V represents the number of airports.
# Conclusion
This project demonstrates how Dijkstra's Algorithm can be used to find the shortest path between two airports in a weighted graph.
