#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,a,b;
    cin>>t;
    while(t--){
        cin>>a>>b;
        int diff=abs(a-b);
        int moves=(diff+9)/10;
        cout<<moves<<endl;
    }
    return 0;
}
