#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        int x=INT_MIN,y=INT_MIN;
        int count_even=0,count_odd=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i%2==0){
                x=max(x,a[i]);
                count_even++;
            }
            else{
                y=max(y,a[i]);
                count_odd++;
            }
        }
        count_odd+=y;
        count_even+=x;
        cout<<max(count_odd,count_even)<<endl;
    }
}