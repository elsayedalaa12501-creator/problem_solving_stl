#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr_x[101];
    int arr_y[101];
    for(int i=0;i<n;i++){
        cin>>arr_x[i]>>arr_y[i];
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(arr_y[j]<arr_y[j+1]){
                int temb=arr_y[j];
                arr_y[j]=arr_y[j+1];
                arr_y[j+1]=temb;
                int temb1=arr_x[j];
                arr_x[j]=arr_x[j+1];
                arr_x[j+1]=temb1;                
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr_x[i]<<' '<<arr_y[i]<<endl;
    }
}