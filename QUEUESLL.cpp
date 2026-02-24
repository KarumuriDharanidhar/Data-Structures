#include<iostream>
using namespace std;
struct node{
	int data;
	node*next;
};
class QUEUESLL{
	node*front;
	node*rear;
	public:
		QUEUESLL(){
			front=rear=NULL;
		}
		bool isempty(){
			return front==NULL;
		}
		void enqueue(int value){
			node*newnode=new node();
			newnode->data=value;
			newnode->next=NULL;
			if(front==NULL){
				front=rear=newnode;
			}
			else{
				rear->next=newnode;
				rear=newnode;
			}
		}
		void dequeue(){
			if(isempty()){
				cout<<"Queue underflow"<<endl;
				return;
			}
			node*temp=front;
			cout<<"The element "<<temp->data<<" is deleted"<<endl;
			front=front->next;
			delete temp;
		}
		void display(){
	     if(isempty()){
				cout<<"Queue underflow"<<endl;
				return;
		}
		node*temp=front;
		while(temp!=NULL){
			cout<<temp->data<<" ";
			temp=temp->next;
		}
		cout<<endl;
	   }
	   void queuefront(){
	   	if(isempty()){
				cout<<"Queue underflow"<<endl;
				return;
	        }
	    cout<<"Queuefront= "<<front->data<<endl;
    }
    void queuerear(){
    	if(isempty()){
				cout<<"Queue underflow"<<endl;
				return;
	        }
	        cout<<"Queuerear= "<<rear->data<<endl;
	}
	void queuecount(){
		if(isempty()){
				cout<<"Queue underflow"<<endl;
				return;
	        }
	        int count=0;
	        node*temp=front;
	        while(temp!=NULL){
	        	count++;
	        	temp=temp->next;
			}
			cout<<"Queuecount= "<<count<<endl;
	}
};
int main(){
	QUEUESLL s;
	int choice,value;
	do{
		cout<<" 1.Enqueue \n 2.Dequeue \n 3.Display \n 4.Isempty \n 5.Queuefront \n 6.Queuerear 7.Queuecount \n";
		cout<<"Enter choice"<<endl;
		cin>>choice;
		switch(choice){
			case 1:{
				cout<<"Enter the data to be inserted in QueueSLL"<<endl;
				cin>>value;
				s.enqueue(value);
				break;
			}
			case 2:{
				s.dequeue();
				break;
			}
			case 3:{
				s.display();
				break;
			}
			case 4:{
				if(s.isempty()){
					cout<<"Queue is empty"<<endl;
				}
				else
				cout<<"Queue is not empty"<<endl;
				break;
			}
			case 5:{
				s.queuefront();
				break;
			}
			case 6:{
				s.queuerear();
				break;
			}
			case 7:{
				s.queuecount();
				break;
			}
		}
	}while(choice<8);
}
