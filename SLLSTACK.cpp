#include<iostream>
using namespace std;
struct node{
	int data;
	node*next;
};
class SLLStack{
	node*top;
		public:
	SLLStack(){
		top=NULL;
	}
	bool isempty(){
		return top==NULL;
	}
	void push(int value){
		node*newnode=new node();
		newnode->data=value;
		newnode->next=top;
		top=newnode;
		cout<<"The element "<<value<<" is inserted"<<endl;
	}
	void pop(){
		if(isempty()){
			cout<<"Stack underflow"<<endl;
			return;
		}
		node*temp=top;
		top=top->next;
		cout<<"The element "<<temp->data<<" is deleted"<<endl;
		delete temp;
	}
	void display(){
	   	if(isempty()){
			cout<<"Stack underflow"<<endl;
			return;
     	}
     	node*temp=top;
     	while(temp!=NULL){
     		cout<<temp->data<<" ";
     		temp=temp->next;
		 }
		 cout<<endl;
   }
   void stacktop(){
   	   if(isempty()){
			cout<<"Stack underflow"<<endl;
			return;
     	}
     	cout<<"Stacktop element= "<<top->data<<endl;
   }
    void stackcount(){
	int count=0;
	node*temp=top;
    while(temp!=NULL){
          count++;       		
		  temp=temp->next;
		 }
		 cout<<"Stackcount= "<<count<<endl;
   }
};
int main(){
	SLLStack s;
	int choice,value;
	do{
		cout<< " 1.Push  2.Pop  3.Display  4.Stacktop  5.Stackcount  6.Isempty \n";
		cout<<"Enter choice"<<endl;
		cin>>choice;
		switch(choice){
			case 1:
				{
				cout<<"Enter the value that to be inserted in stack"<<endl;
				cin>>value;
				s.push(value);
				break;	
				}
		    case 2:
		    	{
		    	 s.pop();
		    	 break;
				}
		    case 3:
			{
		        s.display();	
				break;
			}
			case 4:
				{
		    	s.stacktop();
		    	break;
		    }
		    case 5:
		    	{
		    		s.stackcount();
		    		break;
				}
			case 6:
		     	{
				    if(s.isempty()){
				    	cout<<"Stack is empty"<<endl;
				    }
				    	else{
				    	cout<<"Stack is not empty"<<endl;
				    }
				    	break;
					}
		    	}
}while(choice<7);
}
