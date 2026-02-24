#include<iostream> 
using namespace std;
class stack{
	int size,top;
	int s[50];
	public:
		stack(){
			cout<<"Enter size of stack"<<endl;
			cin>>size;
			top=-1;
		}
		void push(int value){
			if(top==size-1){
				cout<<"Stack overflow"<<endl;
				return;
			}
			else{
				top++;
				s[top]=value;
			}
		}
		void pop(){
			if(top==-1){
				cout<<"Stack underflow"<<endl;
			}
			else{
				int y=s[top];cout<<"The element "<<y<<" is deleted"<<endl;
				top--;
			}
		}
		void display(){
			if(top==-1){
				cout<<"Stack underflow"<<endl;
			}
			else{
				for(int i=top;i>=0;i--){
					cout<<s[i]<<" ";
				}
				cout<<endl;
			}
		}
		void empty(){
			if(top==-1){
				cout<<"Stack is empty"<<endl;
			}
			else{
				cout<<"Stack is not empty"<<endl;
			}
		}
		void stackfull(){
			if(top==size-1){
				cout<<"Stack is full"<<endl;
			}
			else
			cout<<"Stack is not full"<<endl;
		}
		void stacktop(){
			if(top==-1){
				cout<<"Stack is empty"<<endl;
			}
			cout<<"Stacktop= "<<s[top]<<endl;
		}
		void peek(int i){
			if(top==-1){
				cout<<"Stack is empty"<<endl;
			}
			if(i<=0 || i>size){
				cout<<"Invalid position"<<endl;
			}
			else{
			cout<<"Peek element from top= "<<s[top-i+1]<<endl;
		}
	}
	void stackcount(){
		if(top==-1){
				cout<<"Stack is empty"<<endl;
			}
			else
			cout<<"Stackcount= "<<top+1<<endl;
	}
};
int main(){
stack st;
int choice,i,value;
do{
	cout<<"1.Push \n 2.Pop \n 3.Display \n 4.Emptystack \n 5.Stackfull \n 6.Stacktop \n 7.Peek \n 8.Stackcount \n";
	cout<<"Enter choice"<<endl;
	cin>>choice;
	switch(choice){
		case 1:{
			cout<<"Enter the value to be inserted in stack"<<endl;
			cin>>value;
			st.push(value);
			break;
		}
		case 2:{
			st.pop();
			break;
		}
		case 3:{
			st.display();
			break;
		}
		case 4:{
			st.empty();
			break;
		}
		case 5:{
			st.stackfull();
			break;
		}
		case 6:{
			st.stacktop();
			break;
		}
		case 7:{
			cout<<"Enter pos i"<<endl;
			cin>>i;
			st.peek(i);
			break;
		}
		case 8:{
			st.stackcount();
			break;
		}
	}
}while(choice<9);	
}
