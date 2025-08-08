#include<bits/stdc++.h>
using namespace std;
 pair<int,int> arr[]={{1,2},{3,4}};
    cout << arr[1].first << " "<< arr[0].second<<endl;
}
void vector_explain(){
    vector<int> v={};
    v.push_back(1);
    v.emplace_back(2);
    cout<<v[0]<<" ";
    vector<int>::iterator it= v.begin();
    it++;
    cout<<*(it)<<" ";

}
void reverse_number(){
    int n,num,dup;
    cin>>n;
    int revnum=0;
    dup=n;
    while(n>0){
        num=n%10;
        revnum=(revnum*10)+num;
        n=n/10;
    }

    cout<< revnum;
}
void armstrong_num(){
    int n,num,anum,dup;
    cin >> n;
    anum=0;
    dup=n;
    while(n>0){
        num=n%10;
        anum+=num*num*num;
        n=n/10;
    }
    if(anum==dup){
        cout<<"true";
    }
    else{ cout<<"false";
    }
}
void hcf(){
    int a,b,c;
    cin >> a>>b;
    while (a>0 && b>0) {
        if (a>b) a=a%b;
        else b=b%a;
    }
    if (a==0) cout<<b;
    else cout<< a;
    

}
void divisor(){
    int n;
    cin >> n;
    vector<int> ls;
    for (int i=1;i*i<=n;i++){
        if (n%i==0) ls.push_back(i);
            if (n/i != i) ls.push_back(n/i);
    }
    sort(ls.begin(),ls.end());
    for (auto it : ls){
        cout<<it<<" ";
    }

}
int main(){
    //pair_explain();
    //vector_explain();
    //reverse_number();
    //armstrong_num();
    //hcf();
    divisor();

    return 0;
}