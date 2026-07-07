#include<iostream>
using namespace std;
int main(){
//Taking Input
int n;
cout<<"Enter the size of the array: ";
cin>>n;
int a[n];
cout<<"Enter the input of the array: ";
int value;
int flag=0;
while(true){
cin>>value;
a[flag]=value;
flag++;
if(flag==n) break;
}
//Sorting the Input Array
//Finding GCD and push them in a new array
int b[n];
int count=0, small, big, gcd=1;
for(int i=0; i<n; i++){
        if(a[i]>a[(i+1)%n]){
            big=a[i];
            small=a[(i+1)%n];
        }
        else{
           big=a[(i+1)%n];
            small=a[i];
        }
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
