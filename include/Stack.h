#ifndef STACK_H
#define STACK_H
#include <vector>
class Stack{
private:
	 std::vector<int> history;
public:
	void push(int location);
	int pop();
	bool isEmpty() const;
};
#endif

