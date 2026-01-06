// first and last occurence of an elemnet in an array

#include<iostream>
using namespace std;

int firstOcc(int arr[],int size,int key){
	
	int start = 0;
	int end = size-1;
	int ans = -1;
	
	int mid = start + (end - start)/2;
	
	while(start <= end){
		if(arr[mid]==key){
			ans = mid;
			end = mid -1;
		}
		if(key > arr[mid]){
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
		mid = start + (end - start)/2;
	}
	return ans;
}

int lastOcc(int arr[],int size,int key){
	
	int start = 0;
	int end = size-1;
	int ans = -1;
	
	int mid = start + (end - start)/2;
	
	while(start <= end){
		if(arr[mid]==key){
			ans = mid;
			start = mid + 1;
		}
		if(key > arr[mid]){
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
		mid = start + (end - start)/2;
	}
	return ans;
}

int main(){
	
	int even[5] = {1,2,3,3,5};
	cout<<"first occurrence of 3 is at index"<<firstOcc(even,5,3)<<endl;
	cout<<"last occurrence of 3 is at index"<<lastOcc(even,5,3)<<endl;
	
	return 0;
	
}