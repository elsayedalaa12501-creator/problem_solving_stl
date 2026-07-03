#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int count1=0;
    int count0=0;
    for(int i=0;i<size(s);i++){
        if(s[i]=='1'){
            count1++;
        }
        else{
            count0++;
        }
    }
    int minimum=abs(count1-count0);
    cout<<minimum;
}