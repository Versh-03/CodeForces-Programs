#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,n,num;
    cin>>t;
    while(t--){
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>num;
            arr[i]=num;
        }
        int sum=0,ones=0;
        for(int x: arr){
            if(x==1) ones++;
            sum+=x;
        }

        if (sum % 2 == 0 && (sum % 4 == 0 || ones >= 2)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;

}
