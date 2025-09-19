#pragma once
#include"clsDynamicArray.h";
using namespace std;
template <class T>
class clsMyQueueArr {
protected:
	clsDynamicArray<T> DynamicArray;
public:
	void push(T Value) {
		DynamicArray.InsertAtEnd(Value);
	}

	void Print() {
		DynamicArray.Print();
	}

	void pop() {
		DynamicArray.DeleteFirstItem();
	}

	short size() {
		return DynamicArray.Size();
	}

	bool empty() {
		return DynamicArray.Empty();
	}

	T front() {
		return  DynamicArray.GetItem(0);
	}

	T back() {
		return DynamicArray.GetItem(size() - 1);
	}

	void Clear() {
		DynamicArray.Clear();
	}

	void Reverse() {
		DynamicArray.Reverse();
	}

	T GetItem(short Index) {
		return DynamicArray.GetItem(Index);
	}

	void UpdateItem(short Index, T NewValue) {
		DynamicArray.SetItem(Index, NewValue);
	}

	void InsertAtFront(T Value) {
		DynamicArray.InsertAtBeginning(Value);
	}

	void InsertAtBack(T Value) {
		DynamicArray.InsertAtEnd(Value);
	}

	void InsertAfter(short Index, T Value) {
		DynamicArray.InsertAfter(Index, Value);
	}
};
