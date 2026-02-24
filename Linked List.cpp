#include <iostream>

using namespace std;

struct Node {
    int data;    
    Node* next;  
};

void firstoption(){
	 Node nodes[6];
    
    nodes[0] = {2, &nodes[1]};
    nodes[1] = {8, &nodes[2]};
    nodes[2] = {14, &nodes[3]};
    nodes[3] = {20, &nodes[4]};
    nodes[4] = {26, &nodes[5]};
    nodes[5] = {32, NULL};  
    
    Node* head = &nodes[0];

    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

// first opt codes above

void insert(Node*& head, int value) {
    Node* newNode = new Node{value, head}; 
    head = newNode;
}

void display(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

void secondoption (){
	 int arr[10];
    Node* head = NULL;
    
    for (int i = 0; i < 10; ++i) {
        arr[i] = 20 + 2 * i; 
        insert(head, arr[i]); 
    }
    
    display(head);
}

// second opt codes above

void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node{value, head};
    head = newNode;
}

void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node{value, NULL};
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAfter(Node* prevNode, int value) {
    if (!prevNode) return;
    Node* newNode = new Node{value, prevNode->next};
    prevNode->next = newNode;
}

void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

Node* findNode(Node* head, int value) {
    while (head && head->data != value) {
        head = head->next;
    }
    return head;
}

void thirdoption(){
	Node* head = NULL;

    insertAtBeginning(head, 21);
    insertAtBeginning(head, 25);
    insertAtEnd(head, 28);
    insertAfter(findNode(head, 25), 26);
    insertAtEnd(head, 36);
    insertAfter(findNode(head, 28), 32);
    insertAtBeginning(head, 19);
    insertAfter(findNode(head, 19), 27);
    insertAtEnd(head, 40);

    cout << "Final Linked List: ";
    printList(head);
}

//third opt codes above

int main() {
	char choice;
	do {
	
	cout<<"A. Display numbers 2, 8, 14, 20, 26, 32 using singly linked list node and array"<<endl;
	cout<<"B. Display even numbers 20 to 38 in a reversed way"<<endl;
	cout<<"C. Display 19, 27, 25, 26, 21, 28, 32, 36, 40"<<endl;
	
	cout<<"Choose an option: ";
	cin>>choice;
	
	if (choice == 'A' || choice == 'a'){
		firstoption();
	} else if (choice == 'B' || choice == 'b'){
		secondoption();
	} else if (choice == 'C' || choice == 'c'){
		thirdoption();
	} else {
		cout<<"Invalid choice, try again"<<endl;
	}
	}while (choice != 'A' && choice != 'a' && choice != 'B' && choice != 'b' && choice != 'C' && choice != 'c');
    
    return 0;
}
