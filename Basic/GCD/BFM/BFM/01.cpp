#include<iostream>
using namespace std;
int main()
{
    int first, second;
    cout<<"Enter Two Number: ";
    cin>>first;
    cin>>second;
    int small;
    int big;
    int gcd;
    if(first<second)
    {
        small=first;
        big=second;
    }
    else
    {
        small=second;
        big=first;
    }
    for(int i=1; i<=small; i++){
        if(small%i==0 && big%i==0){
            gcd=i;
        }
    }
    cout<<"CGD of "<<first<<" & "<<second<<" is: "<<gcd<<endl;
}
