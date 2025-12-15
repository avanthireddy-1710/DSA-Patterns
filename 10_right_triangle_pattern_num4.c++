#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter no.of rows\n";
    cin>>n;
    int i=1,num=1;
    while(i<=n){
        int j=1;
        while(j<=i){
            cout<<num<<" ";
            j++;
            num=num+1;
        }
        cout<<endl;
        i++;
    }
    return 0;
}