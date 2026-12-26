#include <bits/stdc++.h>
#include <climits>
using namespace std;

int main(){
    int t,n,num;
    cin >> t;
    while(t--){
        bool arr[101]={false};
        bool check=true;
        int maxi=INT_MIN,mini=INT_MAX;
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>num;
            arr[num]=true;
            mini=min(mini,num);
            maxi=max(maxi,num);
        }
        for(int i=mini;i<=maxi;i++){
            if(!arr[i]) check=false;
        }
        cout<<(check?"YES":"NO")<<endl;
    }

    return 0;

}
