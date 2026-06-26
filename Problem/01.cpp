/*
You are given an array of positive integers a=[a0,a1,…,an−1]
 (n≥2
).

In one step, the array a
 is replaced with another array of length n
, in which each element is the greatest common divisor (GCD) of two neighboring elements (the element itself and its right neighbor; consider that the right neighbor of the (n−1)
-th element is the 0
-th element).

Formally speaking, a new array b=[b0,b1,…,bn−1]
 is being built from array a=[a0,a1,…,an−1]
 such that bi
 =gcd(ai,a(i+1)modn)
, where gcd(x,y)
 is the greatest common divisor of x
 and y
, and xmody
 is the remainder of x
 dividing by y
. In one step the array b
 is built and then the array a
 is replaced with b
 (that is, the assignment a
 := b
 is taking place).

For example, if a=[16,24,10,5]
 then b=[gcd(16,24)
, gcd(24,10)
, gcd(10,5)
, gcd(5,16)]
 =[8,2,5,1]
. Thus, after one step the array a=[16,24,10,5]
 will be equal to [8,2,5,1]
.

For a given array a
, find the minimum number of steps after which all values ai
 become equal (that is, a0=a1=⋯=an−1
). If the original array a
 consists of identical elements then consider the number of steps is equal to 0
.
*/
#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int value;
int arr[n];
for(int i=0; i<n; i++){
   cin>>value;
   arr[i]=value;
}
}
