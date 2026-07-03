#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count1=0;
    int count2=0;
    int remove=0;
    for(int i=0;i<size(s);i++){
        if(s[i]=='('){
            count1++;
        }
        else{
            count2++;
        }
        if(count2>count1){
            remove++;
            count2--;
        }
    }
    if(count1>count2){
        remove+=count1-count2;
    }
    cout<<size(s)-remove;
}