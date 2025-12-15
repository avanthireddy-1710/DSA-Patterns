#include<iostream>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter no.of lines";
    cin>>n;
    char ch='A';
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<<ch<<" ";
            ch+=1;
            j++;
        }
        cout<<endl;
        i++;
    }
    return 0;
}