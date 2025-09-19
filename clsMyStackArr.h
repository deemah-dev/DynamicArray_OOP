#pragma once
#include"clsDynamicArray.h"
#include"clsMyQueueArr.h"
#include<iostream>
using namespace std;
template <class T>
class clsMyStackArr : public clsMyQueueArr <T> {

public:
	void push(T Value) {
		clsMyQueueArr<T>::DynamicArray.InsertAtBeginning(Value);
	}
	T Top() {
		return clsMyQueueArr<T>::front();
	}
	T Bottom() {
		return clsMyQueueArr<T>::back();
	}
};