#ifndef HASHTABLE_H
#define HASHTABLE_H
#include <string>
using namespace std;
class HashTable{
	private:
	static const int TABLE_SIZE = 11; 
	struct Artifact{
		string name;
		string location;
		bool occupied = false;
	};
	Artifact table[TABLE_SIZE];
	int hashFunction(const string& name) const; 
public:
	bool insert(const string& name, const string& location);
	int search(const string& name) const; void display() const;
};
#endif
