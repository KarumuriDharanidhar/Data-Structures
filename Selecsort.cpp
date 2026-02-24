#include<iostream>
using namespace std;
int main(){
	int a[50],n,i,j,k,min;
	cout<<"Enter array size"<<endl;
	cin>>n;
	cout<<"Enter array elements"<<endl;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
	for(i=0;i<n;i++){
	min=i;
		for(j=i+1;j<n;j++){
			if(a[j]<a[min]){
			min=j;
		    }
	     }
		swap(a[i],a[min]);
		cout<<"After each pass "<<i<<":";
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
