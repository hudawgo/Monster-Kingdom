
# Monster Kingdom Game Map

**CS 1121 — Final Project**
**Developer:** Hudson Prigge
**Language:** C++11

## Project Overview

Monster Kingdom is a terminal-based fantasy adventure game developed in C++. Players 
explore a kingdom containing nine interconnected locations, search for artifacts, 
manage their inventory, and complete quests. The project demonstrates the practical 
application of six data structures and several graph algorithms.

## Data Structures and Algorithms

1. **Graph (Adjacency List):** Represents the kingdom's nine locations and the paths 
connecting them. 
2. **Queue (BFS):** Supports breadth-first search to calculate the shortest path between
locations.
3. **Stack:** Stores travel history, allowing players to backtrack to previously visited
locations.
4. **Hash Table (Linear Probing):** Stores artifact names and locations, supporting
efficient artifact searches and collision resolution.
5. **Priority Queue (Max Heap):** Organizes quests by priority, allowing the highest-priority
quest to be completed first.
6. **Binary Search Tree (BST):** Manages collected artifacts and supports insertion,
searching, removal, and alphabetical display through inorder traversal.

Depth-first search (DFS)is also implemented for graph traversal.

## Game Features

- Explore nine interconnected locations.
- Travel between directly connected locations.
- Backtrack using travel history.
- Display the kingdom map.
- Find shortest paths using BFS.
- Traverse the map using DFS.
- Search for artifacts using a hash table.
- View and complete quests according to priority.
- Collect, search, remove, and display inventory artifacts using a BST.
- Handle invalid destinations and empty data structures.

## Requirements

- Linux or another environment with a compatible C++ compiler
- g++ with C++11 support No third-party libraries are required.

## How to Compile and Run

Open a terminal in the project's root directory.
Compile the program: ```bash g++ -std=c++11 -Wall main.cpp src/Graph.cpp src/Stack.cpp src/HashTable.cpp src/QuestHeap.cpp src/BST.cpp -o monsterkingdom
``` Run the program: ```bash ./monsterkingdom ```

## How to Play

The game begins in the Village (location 0).
Enter a number from the main menu to select an action.
| Option | Action 
| ---|---|
| 1 | Travel to another location
| 2 | Backtrack
| 3 | Display kingdom map 
| 4 | Find shortest path 
| 5 | Depth-first search 
| 6 | Search  for an artifact 
| 7 | Display all artifacts 
| 8 | Display available quests 
| 9 | Complete highest-priority quest
| 10 | Collect an artifact
| 11 | Search inventory 
| 12 | Remove inventory item
| 13 | Display inventory
| 14 | Exit

Artifact names must be entered with the correct spelling and capitalization.

## Testing

The following tests were performed successfully: 
- Empty-stack backtracking 
- Invalid destination ID 
- Valid but unconnected destination 
- Hash table collision resolution using linear probing 
- Artifact insertion and searching 
- BST inorder traversal with multiple artifacts 
- BST deletion of a node with two children 
- Empty inventory handling 
- Empty priority queue handling

## Known Limitations

- Players can collect known artifacts without traveling to their locations. 
- Quests can be completed regardless of the player's current location. 
- Artifact searches are case-sensitive. 
- The game uses a text-based interface rather than a graphical window.

## Repository

https://github.com/hudawgo/Monster-Kingdom
