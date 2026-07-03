#include<iostream>
#include<queue>
using namespace std;
int main(){
    int t;
    cin>>t;
    queue<int>num;
    while(t--){
        int id;
        cin>>id;
        if(id==1){
            int n;
            cin>>n;
            num.push(n);
        }     
       else if(id==2&&!num.empty()){
            int n;
            cin>>n;
            if(n==num.front()){
                cout<<"yes"<<endl;
            }   
            else{
                cout<<"no"<<endl;
            } 

            num.pop();
        } 
        else{
            cout<<"no"<<endl;
        }
    }
}