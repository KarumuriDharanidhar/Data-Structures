#include<iostream>
using namespace std;
struct node{
	int data;
	node*prev;
	node*next;
};
struct headnode{
	int count;
	node*front;
	node*rear;
};
class CDLL{
	headnode*head;
	public:
		CDLL(){
			head=new headnode();
			head->count=0;
			head->front=NULL;
			head->rear=NULL;
		}
		bool isempty(){
			return head->front==NULL;
		}
		void insert(int value){
			node*newnode=new node();
			newnode->data=value;
			if(isempty()){
				newnode->next=newnode->prev=newnode;
				head->front=head->rear=newnode;
			}
			else if(value<head->front->data){
				newnode->next=head->front;
				newnode->prev=head->rear;
				head->rear->next=newnode;
				head->front->prev=newnode;
				head->front=newnode;
			}
			else if(value>head->rear->data){
				newnode->prev=head->rear;
				newnode->next=head->front;
				head->rear->next=newnode;
				head->front->prev=newnode;
				head->rear=newnode;
			}
			else{
				node*temp=head->front;
				while(temp->data<value){
					temp=temp->next;
				}
				newnode->next=temp;
				newnode->prev=temp->prev;
				temp->prev->next=newnode;
				temp->prev=newnode;
			}
			head->count++;
			}
			void deletevalue(int value){
				if(isempty()){
					cout<<"List is empty"<<endl;
					return ;
				}
				node*temp=head->front;
				do{
					if(temp->data==value){
						if(head->front==head->rear){
							delete temp;
							head->front=head->rear=NULL;
						}
						else{
							if(temp==head->front){
								head->front=head->front->next;
							}
						    if(temp==head->rear){
						    	head->rear=head->rear->prev;
							}
							temp->prev->next=temp->next;
							temp->next->prev=temp->prev;
							delete temp;
						}
						head->count--;
						cout<<"The value "<<value<<" is deleted"<<endl;
				        return;		
					}
					temp=temp->next;
				}while(temp!=head->front);
			}
			void displayfromhead(){
					if(isempty()){
					cout<<"List is empty"<<endl;
					return ;
				}
				node*temp=head->front;
				do{
					cout<<temp->data<<" ";
					temp=temp->next;
				}while(temp!=head->front);
				cout<<endl;
			}
			void displayfromrear(){
					if(isempty()){
					cout<<"List is empty"<<endl;
					return ;
				}
				node*temp=head->rear;
				do{
					cout<<temp->data<<" ";
					temp=temp->prev;
				}while(temp!=head->rear);
				cout<<endl;
			}
			void count(){
				cout<<"Count= "<<head->count<<endl;
			}
			int searchfromhead(int value){
					if(isempty()){
					return -1;
				}
				int pos=1;
				node*temp=head->front;
		     	do{
					if(temp->data==value){
						return pos;
					}
					temp=temp->next;
					pos++;
				}while(temp!=head-> front);
				return -1;
			}
			int searchfromrear(int value){
					if(isempty()){
					return -1;
				}
				int pos=1;
				node*temp=head->rear;
			        do{
					if(temp->data==value){
						return pos;
					}
					temp=temp->prev;
					pos++;
				}while(temp!=head->rear);
				return -1;
			}
			void destroy(){
				if(isempty()){
					cout<<"List is already empty"<<endl;
					return ;
				}
				node*temp=head->front;
					do{
					node*delnode=temp;
					temp=temp->next;
					cout<<delnode->data<<" is deleted"<<endl;
					delete delnode;
				}while(temp!=head->front);
				head->front=head->rear=NULL;
				head->count=0;
				}
};
int main(){
	CDLL s;
	int choice,value;
	do{
		cout<<"1.Insert 2.Delete 3.Displayfromhead 4.Displayfromrear 5.Count 6.Isempty 7.Searchfromhead 8.Searchfromrear 9.Destroy \n";
		cout<<"Enter choice"<<endl;
		cin>>choice;
		switch(choice){
			case 1:{
				cout<<"Enter the value"<<endl;
				cin>>value;
				if(s.searchfromhead(value)!=-1){
					cout<<"Duplicates are not allowed in CDLL"<<endl;
				}
				else
				s.insert(value);
				break;
			}
			case 2:{
				if(s.isempty()){
					cout<<"List is empty"<<endl;
				}
				else{
				cout<<"Enter the value"<<endl;
				cin>>value;
				if(s.searchfromhead(value)!=-1){
					s.deletevalue(value);
				}
				else{
					cout<<"Element not found"<<endl;
				}
			}
				break;
		}
			case 3:{
				s.displayfromhead();
				break;
			}
			case 4:{
				s.displayfromrear();
				break;
			}
			case 5:{
				s.count();
				break;
			}
			case 6:{
				if(s.isempty()){
					cout<<"List is empty"<<endl;
				}
				else{
					cout<<"List is not empty"<<endl;
				}
				break;
			}
			case 7:{
				if(s.isempty()){
					cout<<"List is empty"<<endl;
				}
				else{
				cout<<"Enter the value"<<endl;
				cin>>value;
				int pos=s.searchfromhead(value);
				if(pos!=-1){
					cout<<"Element found at "<<pos<<" location"<<endl;
				}
				else
				cout<<"Element not found"<<endl;
			}
				break;
			}
			case 8:{
				if(s.isempty()){
					cout<<"List is empty"<<endl;
				}
				else{
				cout<<"Enter the value"<<endl;
				cin>>value;
				int pos=s.searchfromrear(value);
				if(pos!=-1){
					cout<<"Element found at "<<pos<<" location"<<endl;
				}
				else
				cout<<"Element not found"<<endl;
			}
				break;
			}
			case 9:{
				s.destroy();
				break;
			}
		}
   }while(choice<10);
}
