#include <iostream>
#include <stack>
using namespace std;

void choicea(){
	stack<int>stackiss;
 
 stackiss.push(5);
 stackiss.push(8);
 stackiss.push(11);
 stackiss.push(14);
 stackiss.push(17);
 stackiss.push(20);
 stackiss.push(23);
 stackiss.push(26);
 stackiss.push(29);
 stackiss.push(32);
 stackiss.push(35);
 stackiss.push(38);	

while (!stackiss.empty()){
	cout<<stackiss.top() << " ";
	stackiss.pop();
}
}

void choiceb(){
	int n;
	int num;
	char choice1;
	stack<int>lol;
	do{
		cout<<endl;
	cout<<"how many stacks you want: ";
	cin>>n;
	if (n > 4){
	cout<<"You entered "<< n << " numbers."<<endl;
	for (int i = 0; i < n; i++){
		cout<<"Enter num: ";
		cin>> num;
		lol.push(num);
	}
	
	stack<int>hey = lol;
	while (!lol.empty()){
		cout<<lol.top()<<" ";
		lol.pop();
	}
} else {
	cout<<"Cannot input numbers due to being larger than 4"<<endl;
	cout<<"would you like to try again?: ";
	cin>>choice1;
} 
} while (choice1 == 'Y' || choice1 == 'y');
}

void choicec(){
	int x = 8;
	stack<int>hello;
	
	hello.push(22);
	hello.push(20);
	hello.push(18);
	hello.push(16);
	hello.push(14);
	hello.push(12);
	hello.push(10);
	hello.push(8);
	cout<<"Size of stack: "<<hello.size()<<endl;
	
	while (x > 1) {
		cout<<hello.top()<<" ";
		hello.pop();
		x = x - 1;
	}
	cout<<endl;
	cout<<"Last stack: "<<hello.top()<<endl;
	cout<<"Size of last stack: "<<hello.size()<<endl;
}

int main(){
 
 char choice;
 do {
 cout<<"pick a choice (A, B, C): ";
 cin>>choice;
 
 if (choice == 'A' || choice == 'a'){
 	choicea();
 } else if (choice == 'B' || choice == 'b'){
 	choiceb();
 } else if (choice == 'C' || choice == 'c'){
 	choicec();
 } else {
 	cout<<"Invalid choice, try again";
 } 
 }while (choice != 'A' && choice != 'a' && choice != 'B' && choice != 'b' && choice != 'C' && choice != 'c');
 
return 0;

}
