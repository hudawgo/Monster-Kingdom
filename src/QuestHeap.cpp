#include "../include/QuestHeap.h"
#include <iostream>
#include <utility>
using namespace std;
void QuestHeap::siftUp(int index){
	while(index > 0){
		int parent = (index - 1) / 2;
		if(heap[parent].priority >= heap[index].priority){
			break;
		}
			swap(heap[parent], heap[index]); index = parent;
	}
}
void QuestHeap::siftDown(int index){
	int size = heap.size();
	while(true){
		int left = 2 * index + 1;
		int right = 2 * index + 2;
		int largest = index;
		if(left < size && heap[left].priority > heap[largest].priority){
			largest = left;
			}
		if(right < size && heap[right].priority > heap[largest].priority){
			largest = right;
		}
		if(largest == index){
			break;
		}
		swap(heap[index], heap[largest]);
		index = largest;
	}
}
void QuestHeap::insert(const string& name, const string& location, int priority){
	Quest quest;
	quest.name = name;
	quest.location = location;
	quest.priority = priority;
	heap.push_back(quest);
	siftUp(heap.size() - 1);
}
bool QuestHeap::extractMax(Quest& quest){
	if(heap.empty()){
		return false;
	}
	quest = heap[0];
	heap[0] = heap.back();
	heap.pop_back();
	if(!heap.empty()){
		siftDown(0);
	}
	return true;
}
void QuestHeap::display() const{
	if(heap.empty()){
	cout << "No quests available!" << endl;
	return;
	}
	cout << "\nAvailable Quests:\n";
	for(int i = 0; i < (int)heap.size(); i++){
	cout << heap[i].name << " - " << heap[i].location << " (Priority: " << heap[i].priority << ")" << endl;
	}
}
bool QuestHeap::isEmpty() const{
	return heap.empty();
}
