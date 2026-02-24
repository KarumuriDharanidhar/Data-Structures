#include<iostream>
using namespace std;
struct node{
	int data;
	node*next;
};
struct headnode{
	int count;
	node*next;
	node*pos;
};
class SLL {
	headnode*head;
	public:
		SLL(){
			head=new headnode();
			head->next=NULL;
			head->pos=NULL;
			head->count=0;
		}
		bool isempty(){
			return head->next==NULL;
		}
		void insert(int value){
			node*newnode=new node();
			newnode->data=value;
			newnode->next=NULL;
				if(head->next==NULL){
					head->next=newnode;
					head->count++;
					return;
				}
				if(value<head->next->data){
					newnode->next=head->next;
					head->next=newnode;
					head->count++;
					return;
				}
				node*temp=head->next;
				while(temp->next!=NULL && temp->next->data<value){
					temp=temp->next;
				}
				newnode->next=temp->next;
				temp->next=newnode;
				head->count++;
		}
		void deletevalue(int value){
			if(isempty()){
				cout<<"List is empty"<<endl;
				return;
			}
			if(head->next->data==value){
				node*delnode=head->next;
				cout<<"The element "<<delnode->data<<" is deleted"<<endl;
				head->next=head->next->next;
				delete delnode;
				head->count--;
				return;
			}
			node*temp=head->next;
			while(temp->next!=NULL && temp->next->data!=value){
				temp=temp->next;
			}
			node*delnode=temp->next;
			temp->next=delnode->next;
			cout<<"The element "<<delnode->data<<" is deleted"<<endl;
			delete delnode;
			head->count--;
			}
			void display(){
				if(isempty()){
				cout<<"List is empty"<<endl;
				return;
		      	}
		      	node*temp=head->next;
		      	while(temp!=NULL){
		      		cout<<temp->data<<" ";
		      		temp=temp->next;
				  }
				  cout<<endl;
			}
			void count(){
					if(isempty()){
				cout<<"List is empty"<<endl;
				return;
		      	}
		      	cout<<"Count= "<<head->count<<endl;
			}
			void traverse(int from){
					if(isempty()){
				cout<<"List is empty"<<endl;
				return;
		      	}
			    int value;
			    if(from==0){
			    	head->pos=head->next;
			    	value=head->pos->data;
			    	cout<<"The element is "<<value<<endl;
				}
				else{
					if(head->pos!=NULL && head->pos->next!=NULL){
						head->pos=head->pos->next;
						value=head->pos->data;
						cout<<"The element is "<<value<<endl;
					}
					else
					cout<<"Reach end of list"<<endl;
				}
			}
			void retrieve(int position){
					if(isempty()){
				cout<<"List is empty"<<endl;
				return;
		      	}
		      	if(position<=0 || position>head->count){
		      		cout<<"Invalid position"<<endl;
		      		return;
				  }
				  node*temp=head->next;
				  int pos=1;
				  while(temp!=NULL && pos<position ){
				  	temp=temp->next;
				  	pos++;
				  }
				  cout<<"Element is:"<<temp->data<<endl;
			}
			int search(int value){
			   if(isempty()){
			      return -1;
		      	}
		      	int pos=1;
		      	node*temp=head->next;
		      	while(temp!=NULL){
		      		if(temp->data==value){
		      			return pos;
					  }
					  temp=temp->next;
					  pos++;
				  }
				  return -1;
			}
			void destroy(){
			if(isempty()){
				cout<<"List is empty"<<endl;
				return;
			}
			node*temp=head->next;
			while(temp!=NULL){
				node*delnode=temp;
				cout<<"The element "<<delnode->data<<" is deleted"<<endl;
				temp=temp->next;
				delete delnode;
				head->count--;
			}
			head->count=0;
			head->next=NULL;
			head->pos=NULL;
		}
};
int main(){
	SLL s;
	int choice,value,position,from;
	do{
		cout<<" 1.Insert \n 2.Deletevalue \n 3.Display \n 4.Isempty \n 5.Count \n 6.Traverse \n 7.Retrieve \n 8.search \n 9.Destroy \n";
		cout<<"Enter choice"<<endl;
		cin>>choice;
		switch(choice){
			case 1:{
				cout<<"Enter element that to be inserted in SLL"<<endl;
				cin>>value;
				if(s.search(value)!=-1)
				  cout<<"Duplicte elements are not allowed in SLL"<<endl;
				  else
				  s.insert(value);
				break;
			}
			case 2:{
				cout<<"Enter element that to be inserted in SLL"<<endl;
				cin>>value;
				if(s.search(value)!=-1)
                  s.deletevalue(value);				  
				  else
				    cout<<"Element not found,so it doesn't deleted"<<endl;
				break;
			}
			case 3:{
				s.display();
				break;
			}
			case 4:{
				if(s.isempty())
				cout<<"List is empty"<<endl;
				else
				cout<<"List is not empty"<<endl;
				break;
			}
			case 5:{
				s.count();
				break;
			}
			case 6:{
			    cout<<"Enter from,at that element wil be printed"<<endl;
			    cin>>from;
			    s.traverse(from);
				break;
			}
			case 7:{
				cout<<"Enter position"<<endl;
				cin>>position;
				s.retrieve(position);
				break;
			}
			case 8:{
				cout<<"Enter the value that will be search in list"<<endl;
				cin>>value;
				int pos=s.search(value);
				if(pos!=-1){
					cout<<"Element found at position "<<pos<<endl;
				}
				else
				cout<<"Element not found "<<endl;
				break;
			}
			case 9:{
				s.destroy();
				break;
			}
		}
	}while(choice<10);
}
