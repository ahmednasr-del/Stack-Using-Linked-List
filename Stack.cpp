#include<iostream>

using namespace std;
struct Node {
	int val;
	Node* next;
};
class Stack {
private:
	Node* top;
public:
	Stack() {
		top = nullptr;
	}
	void push(int value) {
		Node* newnode = new Node;
		newnode->val = value;
		newnode->next = top;
		top = newnode;
	}
	int pop() {
		if (top == nullptr) {
			cout << "Stack is empty" << endl;
			return -1;
		}
		Node* temp = top;
		top = top->next;
		int value = temp->val;
		delete temp;
		return value;
	}
	int peek_top() {
		if (top == nullptr) {
			cout << "Stack is empty" << endl;
			return -1;
		}
		return top->val;
	}
	bool Search(int value) {
		Node* temp = top;
		while (temp != nullptr) {
			if (temp->val == value) {
				return true;
			}
			temp = temp->next;
		}
		return false;
	}
	void Display() {
		if (top == nullptr) {
			cout << "Stack is empty" << endl;
			return;
		}
		Node* temp = top;
		while (temp != nullptr) {
			cout << temp->val << endl;
			temp = temp->next;
		}
	}
};
int main()
{
	Stack st;
	st.push(5);
	st.push(7);
	st.push(15);
	st.push(30);
	st.pop();
	cout << st.peek_top() << endl;
	st.Display();
	int n;
	cout << "Enter a value you want to search for " << endl;
	cin >> n;
	if (st.Search(n)) {
		cout << "Found" << endl;
	}
	else {
		cout << "Not Found" << endl;
	}
}