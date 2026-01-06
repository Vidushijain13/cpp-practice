#include<bits/stdc++.h>
using namespace std;

//finding largest elemnt of an array-brute force approach

int sortArr(vector<int>& arr){
    sort(arr.begin(),arr.end());
    return arr[arr.size()-1];
}
int main(){
    vector<int> arr1={2,5,1,3,0};
    vector<int> arr2={8,9,7,6,5};

    cout<<"The largest element in the array is:"<<sortArr(arr1)<<endl;
    cout<<"The largest element in the array is:"<<sortArr(arr2)<<endl;

    return 0;
}//--> tc=O(nlogn)

// now by-recursive approach
// it takes tc of O(n)--> optimal solution
// int findLargestElement(int arr[], int n) {
 
//   int max = arr[0];
//   for (int i = 0; i < n; i++) {
//     if (max < arr[i]) {
//       max = arr[i];
//     }
//   }
//   return max;
// }
// int main() {
//   int arr1[] = {2,5,1,3,0};
//   int n = 5;
//   int max = findLargestElement(arr1, n);
//   cout << "The largest element in the array is: " << max << endl;
 
//   int arr2[] =  {23,4,5,63,3};
//   n = 5;
//   max = findLargestElement(arr2, n);
//   cout << "The largest element in the array is: " << max<<endl;
//   return 0;
// }
