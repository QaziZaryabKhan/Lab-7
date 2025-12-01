#include <iostream>
using namespace std;
// This is one small node that holds a number and one arrow
class Node {
public:
	int data; // the number we want to store
	Node* next; // arrow to the next node

	Node(int value) { // runs when we make a new node
		data = value;
		next = nullptr;
	}
};
class linkedlist {
public:

	Node* head;
	linkedlist() {
		head = nullptr;
	}

	bool isempty() {  // check if list is empty
		return head == nullptr;
	}


	void addelementathead(int value) {

		Node* newnode = new Node(value); // made a new node
		(*newnode).next = head; // new node points to old first node

		head = newnode; // now this becomes first node

	}

	void addelementatend(int value) {
		if (head == nullptr) {
			addelementathead(value);
			return;
		}
		Node* newnode = new Node(value);
		Node* temp = head;
		while ((*temp).next != nullptr) {
			temp = (*temp).next;
		}
		(*temp).next = newnode;


	}

	void atspecificindex(int index, int value) {

		Node* newnode = new Node(value);
		if (index == 0) {
			addelementathead(value);
			return;

		}
		Node* temp = head;
		for (int i = 0; (*temp).next != nullptr && i < index - 1; i++)  // go to the node just before where we want to add
		{
			temp = (*temp).next;
		}
		(*newnode).next = (*temp).next; //newnode points to next one
		(*temp).next = newnode; // previous node now points to new node



	}
	void deletefromend() {
		if (head == nullptr) {
			return;
		}
		if ((*head).next == nullptr) {
			delete head;
			head = nullptr;
			return;
		}
		Node* temp = head;
		while ((*(*temp).next).next != nullptr) {    // go to second-last node

			temp = (*temp).next;
		}
		delete (*temp).next;  // delete last node
		(*temp).next = nullptr; // second-last now becomes last

	}

	void deletefromhead() {
		if (head == nullptr) {
			return;
		}
		Node* temp = head;
		head = (*head).next; // second node becomes first
		delete temp; // delete old first node

	}
	void deletefromanyindex(int index) {
		if (index == 0) {
			deletefromhead();
			return;
		}

		Node* temp = head;
		for (int i = 0; (*temp).next != nullptr && i < index - 1; i++)
		{
			temp = (*temp).next;
		}
		if (temp == nullptr || (*temp).next == nullptr)
		{
			cout << "index out of bound";
			return;
		}

		Node* delnode = (*temp).next;   // node to delete
		(*temp).next = (*delnode).next;  // skip the deleted node
		delete delnode;
	}

	void display() {

		Node* temp = head;
		while (temp != nullptr)
		{

			cout << (*temp).data << " , ";


		}
		cout << "end";


	};




};

class Stack : public linkedlist {

public:

	void push(int value) {

		addelementathead(value);

	};



	void pop() {

		deletefromhead();

	};

	void peek() {



		Node* temp = head;



		cout << (*temp).data << " , ";
		cout << "end";
	};

	bool ISempty() {
		return isempty();


	}


};







int main() {


	Stack st1;
	int choice, value;


	while (true) {
		cout << "========================================\n";
		cout << "1. push\n";

		cout << "2. pop\n";

		cout << "3. peek\n";
		cout << "4. Check if Empty\n";
		cout << "========================================\n";
		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice) {
		case 1:
			cout << "Enter value: ";
			cin >> value;
			st1.push(value);
			break;



		case 2:
			st1.pop();
			break;



		case 3:
			st1.peek();
			break;

		case 4:
			cout << (st1.ISempty() ? "List is EMPTY!\n" : "List is NOT empty!\n");
			break;

		default:
			cout << "Invalid choice! Try again.\n";
		}
	}
	return 0;
}
















