#ifndef QUESTHEAP_H
#define QUESTHEAP_H
#include <string>
#include <vector>
using namespace std;
struct Quest{
	string name;
	string location;
	int priority;
	};
class QuestHeap{
	private:
		vector<Quest> heap;
		void siftUp(int index);
		void siftDown(int index);
	public:
		void insert(const string& name, const string& location, int priority);
		bool extractMax(Quest& quest);
		void display() const;
		bool isEmpty() const;
	};
#endif
