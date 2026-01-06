#include<bits/stdc++.h>
using namespace std;
// finding second largest and smallest no.from an array-->optimal solution-->tc=0(N)

int secondlargest(int arr[],int n){ //-- 1,3,4,2,7             
    int largest=arr[0];                     // largest=1,slargest=-1                     
    int slargest=-1;                      // i=1-->a[i]=3, if 3>1     now, i=2-->a[i]=4    i=3-->a[i]=2         i=4-->a[i]=7
    for(int i=1;i<n;i++){                     // slargest=1                if 4>3               if 2>4-->false       if 7>4 
        if(arr[i]>largest){                 //largest=3                  slargest=3           slargest=3           slargest=4
            slargest=largest;                                        //  largest=4           largest=4             largest=7
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>slargest){
            slargest=arr[i];
        }
    }
    return slargest;
}
int secondsmallest(int arr[],int n){  // 4,6,8,19,2
    int smallest=arr[0];                // smallest=4,ssmallest=19
    int ssmallest=INT_MAX;              //
    for(int i=1;i<n;i++){
        if(arr[i]<smallest){
            ssmallest=smallest;
            smallest=arr[i];
        }
       else if(arr[i] < ssmallest&& arr[i] != smallest){
            ssmallest=arr[i];
        }
    }
    return ssmallest;
}
int main(){
    int arr[]={12,34,5,6,87};
    int n=sizeof(arr) /sizeof(arr[0]);
    int sl=secondlargest(arr,n);
    int ss=secondsmallest(arr,n);
    cout<<"second largest is :"<<sl<<endl;
    cout<<"second smallest is:"<<ss<<endl;
    return 0;
}

