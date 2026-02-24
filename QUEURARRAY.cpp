#include<iostream>
using namespace std;
class Queue{
	int size,front,rear;
	int q[50];
	public:
		Queue(){
			cout<<"Enter size of Queue"<<endl;
			cin>>size;
			front=rear=-1;
		}
		void enqueue(int value){
		  if(rear==size-1){
		  	cout<<"Queue overflow"<<endl;
		  }
		  else{
		  	rear++;
		  	q[rear]=value;
		  	if(front==-1){
		  		front++;
			  }
		  }
		}
		void dequeue(){
			if(front==-1){
				cout<<"Queue underflow"<<endl;
			}
			else{
				int y=q[front];
				cout<<"The element "<<y<<" is deleted"<<endl;
				if(front==rear){
					front=rear=-1;
				}
				else{
                front++;
            }
			}
		}
		void display(){
			if(front==-1){
				cout<<"Queue underflow"<<endl;
			}
			else{
				for(int i=front;i<=rear;i++){
					cout<<q[i]<<" ";
				}
				cout<<endl;
			}
		}
		void emptyqueue(){
			if(front==-1){
				cout<<"Queue is empty"<<endl;
			}
			else{
				cout<<"Queue is not empty"<<endl;
			}
		}
		void queuefull(){
			if(rear==size-1){
				cout<<"Queue is full"<<endl;
			}
			else
			cout<<"Queue is not full"<<endl;
		}
		void queuefront(){
			if(front==-1){
				cout<<"Queue is empty"<<endl;
			}
			cout<<"Queuefront= "<<q[front]<<endl;
		}
		void queuerear(){
			if(front==-1){
				cout<<"Stack is empty"<<endl;
			}
			else{
			cout<<"Queueraer= "<<q[rear]<<endl;
		}
	}
	void queuecount(){
		if(front==-1){
				cout<<"Stack is empty"<<endl;
			}
			else
			cout<<"Queuecount= "<<(rear-front+1)<<endl;
	}
};
int main(){
Queue st;
int choice,i,value;
do{
	cout<<"1.Enqueue \n 2.Dequeue \n 3.Display \n 4.EmptyQueue \n 5.Queuefull \n 6.Queuefront \n 7.Queuerear \n 8.Queuecount \n ";
	cout<<"Enter choice"<<endl;
	cin>>choice;
	switch(choice){
		case 1:{
			cout<<"Enter the value to be inserted in queue"<<endl;
			cin>>value;
			st.enqueue(value);
			break;
		}
		case 2:{
			st.dequeue();
			break;
		}
		case 3:{
			st.display();
			break;
		}
		case 4:{
			st.emptyqueue();
			break;
		}
		case 5:{
			st.queuefull();
			break;
		}
		case 6:{
			st.queuefront();
			break;
		}
		case 7:{
			st.queuerear();
			break;
		}
		case 8:{
			st.queuecount();
			break;
		}
	}
}while(choice<9);	
}
