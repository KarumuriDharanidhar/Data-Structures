#include<iostream>
using namespace std;
int main(){
	int a[20],i,j,k,n,temp;
	cout<<"Enter array size"<<endl;
	cin>>n;
	cout<<"Enter array elements"<<endl;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
	for(i=1;i<n;i++){
		temp=a[i];
		j=i-1;
		while(j>=0 && a[j]>temp){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=temp;
		cout<<"After each pass"<<i<<":";
		for(k=0;k<n;k++){
			cout<<a[k]<<" ";
		}
		cout<<endl;
	}
	cout<<"After total sorting"<<endl;
	for(i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}
