//CS 1121 - Final Project
//Monster Kingdom Game Map
//Hudson Prigge
//V01045694
#include "include/BST.h"
#include "include/QuestHeap.h"
#include "include/HashTable.h"
#include <limits>
#include "include/Stack.h"
#include <iostream>
#include "include/Graph.h"
using namespace std;
int main(){
	Graph kingdom;
	Stack travelHistory;
	HashTable artifacts;
	QuestHeap quests;
	BST inventory;
	kingdom.addLocation("Village");
	kingdom.addLocation("Forest");
	kingdom.addLocation("Castle");
	kingdom.addLocation("Cavern");
	kingdom.addLocation("Bridge");
	kingdom.addLocation("Mountain");
	kingdom.addLocation("Bay");
	kingdom.addLocation("Dungeon");
	kingdom.addLocation("Swamp");
	kingdom.addPath(0, 1);
	kingdom.addPath(0, 2);
	kingdom.addPath(1, 3);
	kingdom.addPath(1, 4);
	kingdom.addPath(2, 4);
	kingdom.addPath(2, 5);
	kingdom.addPath(3, 6);
	kingdom.addPath(4, 6);
	kingdom.addPath(4, 7);
	kingdom.addPath(5, 7);
	kingdom.addPath(1, 8);
	kingdom.addPath(6, 8);
	artifacts.insert("Ocarina", "Village");
	artifacts.insert("The Sword of Doom", "Castle");
	artifacts.insert("Strength Gauntlets", "Cavern"); 
	artifacts.insert("Barbarian Bone Battleaxe", "Dungeon");
	artifacts.insert("Mystic Scroll", "Swamp");
	quests.insert("Defend the Village", "Village", 90);
	quests.insert("Explore the Haunted Forest", "Forest", 40);
	quests.insert("Defeat the Castle Guardian", "Castle", 100);
	quests.insert("Retrieve the Mystic Scroll", "Swamp", 70);
	quests.insert("Clear the Dungeon", "Dungeon", 80);
	int currentLocation = 0;
	int choice;
	bool running = true;
	cout << "==================================" << endl;
	cout << " MONSTER KINGDOM GAME " << endl;
	cout << "==================================" << endl;
	while(running){
		cout << "\nCurrent Location: " << currentLocation << endl;
		cout << "1. Travel to another location" << endl;
		cout << "2. Backtrack" << endl;
		cout << "3. Display Kingdom Map" << endl;
		cout << "4. Find shortest path" << endl;
		cout << "5. Depth-First Search" << endl;
		cout << "6. Search for an artifact" << endl; 
		cout << "7. Display all artifacts" << endl;
		cout << "8. Display available quests" << endl;
		cout << "9. Complete highest-priority quest" << endl;
		cout << "10. Collect an artifact" << endl;
		cout << "11. Search inventory" << endl;
		cout << "12. Remove inventory item" <<endl;
		cout << "13. Display inventory" << endl;
		cout << "14. Exit" << endl;
		cout << "Choose an option: ";
		if(!(cin >> choice)){
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Invalid input!" << endl;
			continue;
		}
		switch(choice){
			case 1:{
				int destination;
				kingdom.displayNeighbors(currentLocation);
				cout << "Enter destination ID: ";
					if(!(cin >> destination)){
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Invalid input!" << endl;
					break;
				}
				if(kingdom.isConnected(currentLocation, destination)){
					travelHistory.push(currentLocation);
					currentLocation = destination; cout << "Travel successful!" << endl;
				}
				else{
					cout << "No direct path to that location!" << endl;
				}
				break;
			}
			case 2:{ if(travelHistory.isEmpty()){
					cout << "No previous location to return to!" << endl;
				}
				else{ currentLocation = travelHistory.pop();
					cout << "Backtracked to location " << currentLocation << endl;
				}
				break;
			}
			case 3: kingdom.displayMap();
				break;
				case 4:{
				int destination;
				cout << "Enter destination ID: ";
				if(!(cin >> destination)){
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input!" << endl; 
					break;
				}
				kingdom.BFS(currentLocation, destination); break;
			}
			case 5: kingdom.DFS(currentLocation);
			break;
			case 6:{
				string name;
				cout << "Enter artifact name: ";
				cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
				getline(cin, name);
				int index = artifacts.search(name);
				if(index != -1){
					cout << "Artifact found at hash table index " << index << "!" << endl;
					cout << "Artifact: " << name << endl;
				}
				else{
					cout << "Artifact not found!" << endl;
				}
				break;
			}
			case 7:
				cout << "\nArtifacts in Monster Kingdom:\n";
				artifacts.display();
				break;
			case 8:
				quests.display();
				break;
			case 9:{
				Quest completedQuest;
				if(quests.extractMax(completedQuest)){
					cout << "\nQuest Completed: " << completedQuest.name << endl;
					cout << "Location: " << completedQuest.location << endl;
					cout << "Priority: " << completedQuest.priority << endl;
				}
				else{
					cout << "No quests remaining!" << endl;
				}
				break;
				}
			case 10:{
				string name; cout <<"Enter artifact name to collect: ";
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				getline(cin, name);
				if(artifacts.search(name) == -1){
					cout << "Artifact does not exist!" << endl;
				}
				else if(inventory.search(name)){
				cout << "Artifact already in inventory!" << endl;
				}
				else{ inventory.insert(name);
				cout << "Artifact collected: " << name << endl;
				}
				break;
			}
			case 11:{
				string name;
				cout << "Enter artifact name to search: ";
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				getline(cin, name);
				if(inventory.search(name)){
					cout << "Artifact found in inventory!" << endl;
				}
				else{
					cout << "Artifact not in inventory!" << endl;
				}
			break;
			}
			case 12:{
				string name; cout << "Enter artifact name to remove: ";
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				getline(cin, name);
				if(inventory.search(name)){
					inventory.remove(name);
					cout << "Artifact removed!" << endl;
				}
				else{ cout << "Artifact not in inventory!" << endl;
			}
			break;
			}
			case 13:
				inventory.displayInOrder();
				break;
				case 14:
				cout << "Thanks for playing Monster Kingdom!" << endl;
				running = false;
				break;
			default:
				cout << "Invalid menu option!" << endl;
				break;
					}
				}
			return 0;
		}

