//Circular Array & gcd
#include<bits/stdc++.h>
using namespace std;
int main(){
int a[]={16, 24, 10, 5};
int n=sizeof(a)/sizeof(a[0]);
int b[n];
sort(a,a+n);
int small,big,gcd=1, count=0;
for(int i=0; i<n; i=(i+1)%n){
    small=a[i];
    big=a[i+1];
    for(int j=1; j<=small; j++){
        if(small%j==0 && big%j==0) gcd=j;
    }
    b[i]=gcd;
    count++;
    if(count==n) break;
}
for(int i=0; i<n; i++){
    cout<<b[i]<<" ";
}
}

