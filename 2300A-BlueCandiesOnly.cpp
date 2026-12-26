#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,n,result=0;
    string s;
    cin>>t;
    while(t--){
        cin>>n;
        cin>>s;
        result=n;
        for(int i=0;i<n;i++){
            if(s[i]!='B'){
                result--;
                i++;
            }
        }
        cout<<result<<endl;
    }

    return 0;
}
