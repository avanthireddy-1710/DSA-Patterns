#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter no.of stars in a side\n";
    cin>>n;
    int i=0;
    while(i<n){
        int j=1;
        while(j<=n-i-1){
            cout<<" ";
            j++;
        }
        cout<<"*";
        int k=1;
        if(i!=0){
            while(k<=2*i-1){
              cout<<" ";
              k++;
            }
            cout<<"*";
        }
        cout<<endl;
        i++;
    }
    i=0;
    while(i<n-1){
        int j=1;
        while(j<=i+1){
            cout<<" ";
            j++;
        }
        cout<<"*";
        int k=1;
        if(i!=n-2){
            while(k<=2*(n-2-i)-1){
                cout<<" ";
                k++;
            }
            cout<<"*";
        }
        cout<<endl;
        i++;
    }
    return 0;
}