#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count1=0,count2=0,count3=0,count4=0;
    int count5=0,count6=0,count7=0,count8=0;
    for(int i=0;i<size(s);i++){
        if(s[i]=='('){
            count1++;
        }
        else if(s[i]==')'){
            count2++;
        }
        else if(s[i]=='{'){
            count3++;
        }
        else if(s[i]=='}'){
            count4++;
        }
        else if(s[i]=='['){
            count5++;
        }
        else if(s[i]==']'){
            count6++;
        }
        else if(s[i]=='<'){
            count7++;
        }
        else if(s[i]=='>'){
            count8++;
        }
        if(count2>count1||count4>count3||count6>count5||count8>count7){
            cout<<"No";
            return 0;
        }
        if(s[i]=='<'){
            if(s[i+1]!='<'&&s[i+1]!='>'){
                cout<<"No";
                return 0;
            }
        }        
}
if(count1==count2&&count3==count4&&count5==count6&&count7==count8){
    cout<<"Yes";
}
else {
    cout<<"No";
}
}