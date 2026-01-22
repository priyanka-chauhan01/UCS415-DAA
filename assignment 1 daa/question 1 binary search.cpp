#include<iostream>
using namespace std;
int binarySearch(int arr[],int n, int key){
	int low=0;
	int high=n-1;
	
	while(low<=high){
		int mid=low+(high-low)/2;
		
		if (arr[mid]==key){
			return mid;
		}
		else if (arr[mid]<key){
			low=mid+1;
		}
		else
		high=mid-1;
	}
	return -1;
}
int main(){
	int arr[]={2,5,8,12,16,23,38,56,72,91};
	int n =sizeof(arr)/sizeof(arr[0]);
	int key;
	cout<<"Enter the key"<<key<<endl;
	cin>>key;
	
	int result = binarySearch(arr,n,key);
	
	if (result != -1)
	cout<<"element is found"<<" = "<<key;
	else
	cout<<"element not found";
	
	return 0;
}