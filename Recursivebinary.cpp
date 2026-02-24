#include<iostream>
using namespace std;
bool recursivebinary(int a[],int beg,int end,int target,int &locn){
	if(beg>end)
	return false;
	int mid=(beg+end)/2;
	if(a[mid]==target){
	locn=mid;
	return true;
    }
	else if(target<a[mid])
	return recursivebinary(a,0,mid-1,target,locn);
	else
	return recursivebinary(a,mid+1,end,target,locn);
}
int main(){
	int a[50],n,i,j,beg,end,target,locn;
	cout<<"Enter array size"<<endl;
	cin>>n;
	cout<<"Enter array elements"<<endl;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(a[i]>a[j]){
				swap(a[i],a[j]);
			}
		}
	}
	for(i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	cout<<"Enter target element"<<endl;
	cin>>target;
	bool found;
	found=recursivebinary(a,0,n-1,target,locn);
	if(found==true){
		cout<<"Element found at position "<<locn<<endl;
	}
	else
	cout<<"Element not found"<<endl;
}
