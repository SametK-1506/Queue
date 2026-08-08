#include<iostream>
using namespace std;

class Node {
public:
	int deger;
	Node* next;
	Node(int num) {
		deger = num;
		next = NULL;
	}
};
class Queue {
private:
	Node* head;
	Node* tail;
	int count;
public:
	Queue(int num) {
		cout << "constructor method is working ....\n";
		Node* node = new Node(num);
		count = 1;
		head = node;
		tail = node;
	}
	void addQueue(int num) {
		Node* node = new Node(num);
		tail->next = node;
		tail = node;
		count++;
	}
	void printAll() {
		Node* temp = head;
		while (head != 0) {
			cout << temp->deger << ", ";
			temp = temp->next;
		}
	}
	int head() {
		if (count == 0) {
			return INT_MIN;
		}
		else {
			return head->deger;
		}
		
	}
	int tail() {
		if (count == 0) {
			return INT_MIN;
		}
		else {
			return tail->deger;
		}

	}
	int count() {

		return count;

	}
};