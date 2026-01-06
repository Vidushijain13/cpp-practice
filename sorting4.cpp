#include<iostream>
#include<vector>
using namespace std;
//merge sort-it divides the array into smaller parts and sort it and combines them at the end.

void merge(vector<int> &arr,int low,int mid,int high){
    vector<int> temp;
    // [low...mid]
    // [mid...high]
    int left=low;
    int right=mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right] ){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
            temp.push_back(arr[left]);
            left++;
    }
    while(right<=high){
            temp.push_back(arr[right]);
            right++;
    }
    for(int i=low;i<=high;i++){
        arr[i]=temp[i-low];
    }

}
void mergesort(vector<int> &arr,int low,int high){
    if(low<high)
    {
    int mid=(low+high)/2;
    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);
    merge(arr,low,mid,high);
    }
}
int main(){
    vector<int> arr={3,1,2,4,1,5,6,2,4};
    mergesort(arr,0,arr.size()-1);
    for(int i:arr)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}
   