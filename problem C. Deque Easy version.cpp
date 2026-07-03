#include<iostream>
#include<string>
#include<deque>
using namespace std;
int main(){
    int q;
    cin>>q;
    deque<int>num;
    while(q--){
        string s;
        cin>>s;
        if(s=="push_back"){
            int x;
            cin>>x;
            num.push_back(x);
        }
        else if(s=="push_front"){
            int x;
            cin>>x;
            num.push_front(x);
        }
        else if(s=="pop_front"){
            num.pop_front();
        }    
        else if(s=="pop_back"){
            num.pop_back();
        }
        else if(s=="front"){
           cout<< num.front()<<endl;
        }
        else if(s=="back"){
           cout<< num.back()<<endl;
        }
        else if(s=="print"){
            int x;
            cin>>x;
            x--;
            cout<<num[x]<<endl;
        }
    }

}