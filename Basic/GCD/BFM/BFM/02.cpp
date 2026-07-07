//Find the gcd array of the given array
#include<bits/stdc++.h>
using namespace std;
int main(){
int a[]={3, 5, 7, 11};
int n=sizeof(a)/sizeof(a[0]);
sort(a, a+n);
int b[n-1];
int small,big,gcd=1;
for(int i=0; i<n-1; i++){
    small=a[i];
    big=a[i+1];
    for(int j=1; j<=small; j++){
        if(small%j==0 && big%j==0) gcd=j;
    }
    b[i]=gcd;
}

for(int i=0; i<n-1; i++){
    cout<<b[i]<<" ";
}
}
