#include<iostream>
using namespace std;
int main(){
	int a[50],i,n,target,choice;
	cout<<"Enter size of array"<<endl;
	cin>>n;
	cout<<"Enter array elements"<<endl;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
	do{
		cout<<"Enter taget element"<<endl;
		cin>>target;
		for(i=0;i<n;i++){
			if(a[i]==target){
				if(i!=0)
				swap(a[i],a[i-1]);
				break;
			}
		}
		if(i==n){
			cout<<"Element not found"<<endl;
		}
		cout<<"After sorting"<<endl;
	    for(i=0;i<n;i++){
	    	cout<<a[i]<<" ";
		}
		cout<<endl;
		cout<<"Do u want again search enter 0"<<endl;
		cin>>choice;
	}while(choice==0);
}
