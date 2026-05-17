#include <iostream>
using namespace std;

void pattern1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"* ";
        }
        cout<<"\n";
    }
}

int main(){
    cout<<"Please Enter number of lines : "<<"\n";
    int n;
    cin>>n;
    pattern1(n);
    return 0;
}