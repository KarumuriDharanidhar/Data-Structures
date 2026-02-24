#include<iostream>
using namespace std;
int main(){
	int a[50],n,i,j,beg,end,mid,target;
	cout<<"Enter array size"<<endl;
	cin>>n;
	cout<<"Enter array elements"<<endl;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(a[i]>a[j])
			swap(a[i],a[j]);
		}
	}
	for(i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	cout<<"Enter target element"<<endl;
	cin>>target;
	beg=0;
	end=n-1;
	while(beg<=end){
		mid=(beg+end)/2;
		if(a[mid]==target){
			cout<<"Element found at position "<<mid<<endl;
			break;
		}
		 else if(target<a[mid]){
          end=mid-1;		 	
		 }
		 else 
		 beg=mid+1;	
	}
	if(beg>end){
		cout<<"Element not found"<<endl;
	}
}
