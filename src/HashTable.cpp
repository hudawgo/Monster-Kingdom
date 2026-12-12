#include "../include/HashTable.h"
#include <iostream>
using namespace std;
int HashTable::hashFunction(const string& name) const{
	int sum = 0;
	for(char c : name){
		sum += c;
	}
	return sum % TABLE_SIZE;
}
bool HashTable::insert(const string& name, const string& location){
	int index = hashFunction(name);
	for(int i = 0; i < TABLE_SIZE; i++){
		int current = (index + i) % TABLE_SIZE;
		if(table[current].occupied && table[current].name == name){
			return false;
		}
		if(!table[current].occupied){table[current].name = name; 
			table[current].location = location;
			table[current].occupied = true;
			return true;
		}
	}
	return false;
}
int HashTable::search(const string& name) const{ int index = hashFunction(name); 
	for(int i = 0; i < TABLE_SIZE; i++){
		int current = (index + i) % TABLE_SIZE; if(!table[current].occupied){ 
			return -1;
		}
		if(table[current].name == name){
		return current;
		}
	}
	return -1;
}
void HashTable::display() const{
	for(int i = 0; i < TABLE_SIZE; i++){ 
		if(table[i].occupied){
			cout << i << ". " << table[i].name << " - " << 
				table[i].location << endl;
		}
	}
}
