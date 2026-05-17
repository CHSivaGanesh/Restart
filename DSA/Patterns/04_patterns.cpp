#include <bits/stdc++.h>
using namespace std;

void Pattern4(int n){
for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        cout<<i<<" ";
    }
    cout<<"\n";
}
}
int main(){
    cout<<"Enter n";
    int n;
    cin>>n;
    Pattern4(n);
    return 0;
}