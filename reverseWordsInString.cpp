#include<iostream>
#include<vector>
using namespace std;


 string reverseWords(string s,int len) {
    int st = 0;
    int e = s.size() - 1;
    len = s.length();

    while(st<e){

        for(int i = 0;i<len; i++){
            if(i != ' '){

               swap(s[st++],s[e--]);

            }
        }  
    }
}
int main(){
    string s;
    int len = s.length();
    cout<<"enter a string"<<endl;
    cin>>s;
    cout<<"reverse of words is:"<<reverseWords(s,len);
}