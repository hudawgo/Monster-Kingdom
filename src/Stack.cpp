#include "../include/Stack.h"
using namespace std;
void Stack::push(int location){
	history.push_back(location);
}
int Stack::pop(){
	if(history.empty()){
		return -1;
	}
	int location = history.back();
	history.pop_back();
	return location;
}
bool Stack::isEmpty() const{
	return history.empty();
}
