#include"clsDynamicArray.h";
#include"clsMyQueueArr.h";
#include"clsMyStackArr.h";
#include<iostream>
using namespace std;

//int main() {
//    clsDynamicArray <int> MyDynamicArray(5);
//
//    MyDynamicArray.SetItem(0, 10);
//    MyDynamicArray.SetItem(1, 20);
//    MyDynamicArray.SetItem(2, 30);
//    MyDynamicArray.SetItem(3, 40);
//    MyDynamicArray.SetItem(4, 50);
//
//    cout << "Is Empty?  " << MyDynamicArray.Empty();
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    cout << "\nArray Items: \n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.Resize(2);
//    cout << "\nArray Size: " << MyDynamicArray.Size();
//    cout << "\nArray Items after resize to 2 : \n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//
//    MyDynamicArray.Resize(10);
//    cout << "\nArray Size: " << MyDynamicArray.Size();
//    cout << "\nArray Items after resize to 10 : \n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//}

//int main() {
//	clsDynamicArray <int> MyDynamicArray(7);
//
//	MyDynamicArray.SetItem(0, 10);
//	MyDynamicArray.SetItem(1, 20);
//	MyDynamicArray.SetItem(2, 30);
//	MyDynamicArray.SetItem(3, 40);
//	MyDynamicArray.SetItem(4, 50);
//	MyDynamicArray.SetItem(5, 60);
//	MyDynamicArray.SetItem(6, 70);
//	
//    cout << "\nIs Empty?  " << MyDynamicArray.Empty();
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    cout << "\nArray Items: \n";
//
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    cout << "\nItem(2): " << MyDynamicArray.GetItem(2) << "\n";
//
//
//    MyDynamicArray.Reverse();
//    cout << "\nArray Items after reverse: \n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.InsertAt(6, 300);
//    cout << "Array after insert 300 at index 6:" << endl;
//    cout << "Array Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.DeleteItemAt(2);
//    cout << "\nArray Items after deleting item(2): \n";
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.DeleteFirstItem();
//    cout << "Array Items after deleting FirstItem: \n";
//    cout << "Array Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.DeleteLastItem();
//    cout << "Array Items after deleting LastItem: \n";
//    cout << "Array Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    int Index = MyDynamicArray.Find(20);
//    if (Index == -1)
//        cout << "Item 20 was not Found :-(\n ";
//    else
//        cout << "20 is found at index : " << Index << endl;
//
//    MyDynamicArray.DeleteItem(20);
//    cout << "Array Items after deleting 20:" << endl;
//    cout << "Array Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.Clear();
//    cout << "Array Items after clear: \n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//}

//int main(){
//
//    clsDynamicArray <int> MyDynamicArray(5);
//
//    MyDynamicArray.SetItem(0, 10);
//    MyDynamicArray.SetItem(1, 20);
//    MyDynamicArray.SetItem(2, 30);
//    MyDynamicArray.SetItem(3, 40);
//    MyDynamicArray.SetItem(4, 50);
//
//    cout << "\nIs Empty?  " << MyDynamicArray.Empty();
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    cout << "\nArray Items: \n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.InsertAtBeginning(400);
//    cout << "Array after insert 400 at Begining:";
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.InsertBefore(2, 500);
//    cout << "Array after insert 500 before index 2:";
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.InsertAfter(2, 600);
//    cout << "Array after insert 600 at index 2:" << endl;
//    cout << "Array Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//
//    MyDynamicArray.InsertAtEnd(800);
//    cout << "Array after insert 800 at End:";
//    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
//    MyDynamicArray.Print();
//    cout << endl << endl;
//}

//int main() {
//	clsMyQueueArr <int> MyQueue;
//
//	MyQueue.push(10);
//	MyQueue.push(20);
//	MyQueue.push(30);
//	MyQueue.push(40);
//	MyQueue.push(50);
//
//
//	cout << "\nQueue: \n";
//	MyQueue.Print();
//
//	cout << "\nQueue Size: " << MyQueue.size();
//	cout << "\nQueue Front: " << MyQueue.front();
//	cout << "\nQueue Back: " << MyQueue.back();
//
//	MyQueue.pop();
//
//	cout << "\n\nQueue after pop() : \n";
//	MyQueue.Print();
//
//	//Extension #1
//	cout << "\n\n Item(2) : " << MyQueue.GetItem(2);
//
//	//Extension #2
//	MyQueue.Reverse();
//	cout << "\n\nQueue after reverse() : \n";
//	MyQueue.Print();
//
//	//Extension #3
//	MyQueue.UpdateItem(2, 600);
//	cout << "\n\nQueue after updating Item(2) to 600 : \n";
//	MyQueue.Print();
//
//	//Extension #4
//	MyQueue.InsertAfter(2, 800);
//	cout << "\n\nQueue after Inserting 800 after Item(2) : \n";
//	MyQueue.Print();
//
//
//	//Extension #5
//	MyQueue.InsertAtFront(1000);
//	cout << "\n\nQueue after Inserting 1000 at front: \n";
//	MyQueue.Print();
//
//	//Extension #6
//	MyQueue.InsertAtBack(2000);
//	cout << "\n\nQueue after Inserting 2000 at back: \n";
//	MyQueue.Print();
//
//	//Extension #7
//	MyQueue.Clear();
//	cout << "\n\nQueue after Clear(): \n";
//	MyQueue.Print();
//}

int main(){

    clsMyStackArr <int> MyStack;

    MyStack.push(10);
    MyStack.push(20);
    MyStack.push(30);
    MyStack.push(40);
    MyStack.push(50);


    cout << "\nStack: \n";
    MyStack.Print();

    cout << "\nStack Size: " << MyStack.size();
    cout << "\nStack Top: " << MyStack.Top();
    cout << "\nStack Bottom: " << MyStack.Bottom();

    MyStack.pop();

    cout << "\n\nStack after pop() : \n";
    MyStack.Print();

    //Extension #1
    cout << "\n\n Item(2) : " << MyStack.GetItem(2);

    //Extension #2
    MyStack.Reverse();
    cout << "\n\nStack after reverse() : \n";
    MyStack.Print();

    //Extension #3
    MyStack.UpdateItem(2, 600);
    cout << "\n\nStack after updating Item(2) to 600 : \n";
    MyStack.Print();

    //Extension #4
    MyStack.InsertAfter(2, 800);
    cout << "\n\nStack after Inserting 800 after Item(2) : \n";
    MyStack.Print();


    //Extension #5
    MyStack.InsertAtFront(1000);
    cout << "\n\nStack after Inserting 1000 at top: \n";
    MyStack.Print();

    //Extension #6
    MyStack.InsertAtBack(2000);
    cout << "\n\nStack after Inserting 2000 at bottom: \n";
    MyStack.Print();

    //Extension #7
    MyStack.Clear();
    cout << "\n\nStack after Clear(): \n";
    MyStack.Print();
}