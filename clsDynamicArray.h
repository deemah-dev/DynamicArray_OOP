#pragma once
#include<iostream>
using namespace std;
template<class T>
class clsDynamicArray {
	short _Size = 0;
	T* _TempArr = nullptr;
public:
	T* Arr = nullptr;

	clsDynamicArray(short Size = 0) {
		if (Size < 0)
			_Size = 0;
		_Size = Size;
		Arr = new T[_Size];
	}

	~clsDynamicArray() {
		delete[] Arr;
	}

	void SetItem(short Index, T Value) {
		if (Index >= _Size || Index < 0)
			return;
		Arr[Index] = Value;
	}

	bool Empty() {
		return (_Size == 0 ? 1 : 0);
	}

	short Size() {
		return _Size;
	}

	void Print() {
		for (int i = 0; i <= _Size - 1; i++) {
			cout << Arr[i] << "   ";
		}
	}

	void Resize(short NewSize) {
		if (NewSize < 0 || NewSize == _Size)
			return;
		_TempArr = new T[NewSize];
		if (NewSize < _Size)
			_Size = NewSize;
		for (int i = 0; i < _Size; i++)
			_TempArr[i] = Arr[i];
		_Size = NewSize;
		delete[] Arr;
		Arr = _TempArr;
	}

	T GetItem(short Index) {
		if (Index < 0 || Index > _Size)
			return NULL;
		return Arr[Index];
	}

	void Reverse() {
		_TempArr = new T[_Size];
		short Counter = 0;
		for (int i = _Size - 1; i >= 0; i--) {
			_TempArr[Counter] = Arr[i];
			Counter++;
		}
		delete[] Arr;
		Arr = _TempArr;
	}

	void Clear() {
		_Size = 0;
		_TempArr = new T[_Size];
		delete[] Arr;
		Arr = _TempArr;
	}

	void DeleteItemAt(short Index) {
		if (Index < 0 || Index > _Size)
			return;
		_Size--;
		_TempArr = new T[_Size];
		for (int i = 0; i < Index; i++) {
			_TempArr[i] = Arr[i];
		}
		for (int i = Index + 1; i < _Size + 1; i++) {
			_TempArr[i - 1] = Arr[i];
		}
		delete[] Arr;
		Arr = _TempArr;
	}

	void DeleteFirstItem() {
		DeleteItemAt(0);
	}

	void DeleteLastItem() {
		DeleteItemAt(_Size - 1);
	}

	short Find(T Value) {
		for (int i = 0; i < _Size; i++) {
			if (Arr[i] == Value)
				return i;
		}
		return -1;
	}

	void DeleteItem(T Value) {
		short Index = Find(Value);
		if (Index != -1)
			DeleteItemAt(Index);
	}

	//void InsertAfter(short Index, T Value) {
//	if (Index < 0 || Index > _Size)
//		return;
//	_Size++;
//	_TempArr = new T[_Size];
//	for (int i = 0; i < Index + 1; i++)
//		_TempArr[i] = Arr[i];
//	_TempArr[Index + 1] = Value;
//	for (int i = Index + 2; i < _Size; i++)
//		_TempArr[i] = Arr[i - 1];
//	delete[] Arr;
//	Arr = _TempArr;
//}
	void InsertAt(short Index, T Value) {
		if (Index < 0 || Index > _Size)
			return;
		_Size++;
		_TempArr = new T[_Size];
		for (int i = 0; i < Index; i++)
			_TempArr[i] = Arr[i];
		_TempArr[Index] = Value;
		for (int i = Index; i < _Size - 1; i++)
			_TempArr[i + 1] = Arr[i];
		delete[] Arr;
		Arr = _TempArr;
	}

	void InsertAtBeginning(T Value) {
		InsertAt(0, Value);
	}

	void InsertBefore(short Index, T Value) {
		if (Index < 1)
			InsertAt(0, Value);
		else
			InsertAt(Index - 1, Value);
	}

	void InsertAfter(short Index, T Value) {
		if (Index >= _Size)
			InsertAt(_Size, Value);
		else
			InsertAt(Index + 1, Value);
	}

	void InsertAtEnd(T Value) {
		InsertAt(_Size, Value);
	}
};