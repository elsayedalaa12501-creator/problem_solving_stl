#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count1=0;
    int count2=0;
    if(s[0]==')'){
        cout<<"No";
        return 0;
    }
    for(int i=0;i<size(s);i++){
        if(s[i]=='('){
            count1++;
        }   
        else{
            count2++;
        } 
        if(count2>count1){
            cout<<"No";
            return 0;
        }   
    }
    if(count1==count2){
    cout<<"Yes";    
}
else{
    cout<<"No";
}
}