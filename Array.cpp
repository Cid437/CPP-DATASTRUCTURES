#include <iostream>
#include <cstdlib>
using namespace std;

void optionA() {
    int items[] = {9, 15, 25, 32, 57, 28, 23, 27, 8, 12, 42, 58};
    
    cout << "Index\tData Item" << endl;
    for (int i = 0; i < 12; i++) {
        cout << i << "\t" << items[i]<< endl;
    }
}

void multiplication() {
    int rows, columns;

    cout << "Enter the number of rows: ";
    cin >> rows;
    cout << "Enter the number of columns: ";
    cin >> columns;

    cout << "\nMultiplication Table:" << endl;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= columns; j++) {
            cout << i * j << "\t";
        }
        cout << endl;
    }
}

void choicesABC() {
     const int rows = 3;
    const int cols = 3;
    int array[rows][cols];

    cout << "Enter elements for a 3x3 array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> array[i][j];
        }
    };

    char subChoice;
    cout << "\nChoose an option:" << endl;
    cout << "A. Display all elements of the 2D array" << endl;
    cout << "B. Display elements of the middle row" << endl;
    cout << "C. Display elements of the middle column" << endl;
    cout << "Enter your choice (A/B/C): ";
    cin >> subChoice;

    switch (subChoice) {
        case 'A':
        case 'a': 
            cout << "\nAll elements of the 2D array:" << endl;
            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < cols; j++) {
                    cout << array[i][j] << "\t";
                }
                cout << endl;
            }
            break;

        case 'B':
        case 'b': 
            cout << "\nElements of the middle row:" << endl;
            for (int j = 0; j < cols; j++) {
                cout << array[1][j] << "\t";
            }
            cout << endl;
            break;

        case 'C':
        case 'c': 
            cout << "\nElements of the middle column:" << endl;
            for (int i = 0; i < rows; i++) {
                cout <<"\t"<< array[i][1] << "\n"<<endl;
            }
            cout << endl;
            break;

        default:
            cout << "Invalid choice! Please select A, B, or C." << endl;
    }
}

int main() {
    char choice;
    char choice1;

    do {
        cout << "-----------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "--                                               Main menu                                                           --" << endl;
        cout << "-----------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "A. Display index and data of an array" << endl;
        cout << "B. Display a multiplication table of the inputed number of rows and columns" << endl;
        cout << "C. Display array which accepts 3 rows and 3 columns" << endl;
        cout << "Pick a menu (a, b, c): ";
        cin >> choice;
        

        if (choice == 'A' || choice == 'a') {
            optionA();
        } else if (choice == 'B' || choice == 'b') {
            multiplication();
        } else if (choice == 'C' || choice == 'c') {
            choicesABC();
        } else {
            cout << "Choice not available, try again." << endl;
        }

        cout << endl;
        cout << "Do you want to restart? press ( Y / y ): ";
        cin >> choice1;

        system("cls");
        	
    } while (choice1 == 'Y' || choice1 == 'y');


    return 0;
}
