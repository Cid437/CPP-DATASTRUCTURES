#include <iostream>
#include <queue>
using namespace std;

void displayQueue(queue<int> q) {
    cout << "Queue: ";
    while (!q.empty()) {
        cout << q.front();
        q.pop();
        if (!q.empty()) {
            cout << ", ";
        }
    }
    cout << endl;
}

int main() {
    queue<int> myQueue;

    myQueue.push(10);
    myQueue.push(20);
    myQueue.push(30);
    myQueue.push(40);
    myQueue.push(50);

    int choice, number;
    while (true) {
        
        displayQueue(myQueue);

        cout << "\nMenu:\n";
        cout << "1. Add a number to the queue\n";
        cout << "2. Remove a number from the queue\n";
        cout << "3. Search for a number in the queue\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: 
                cout << "Enter a number to add: ";
                cin >> number;
                myQueue.push(number);
                cout << "Number added to the queue!\n";
                break;

            case 2: 
                if (myQueue.empty()) {
                    cout << "Queue is empty! Cannot remove.\n";
                } else {
                    myQueue.pop();
                    cout << "Number removed from the queue!\n";
                }
                break;

            case 3: 
                cout << "Enter a number to search: ";
                cin >> number;
                {
                    queue<int> tempQueue = myQueue;
                    bool found = false;
                    while (!tempQueue.empty()) {
                        if (tempQueue.front() == number) {
                            found = true;
                            break;
                        }
                        tempQueue.pop();
                    }
                    if (found) {
                        cout << "Number " << number << " found in the queue!\n";
                    } else {
                        cout << "Number " << number << " not found in the queue.\n";
                    }
                }
                break;

            case 4: 
                cout << "Exiting program...\n";
                return 0;

            default: 
                cout << "Invalid choice! Please try again.\n";
                break;
        }
    }
    return 0;
}
