#include<bits/stdc++.h>
using namespace std; 
/*
  1's complement-flipping all the bits 
  2's complement-first take 1's complement then add 1
  AND(&)
   OR(|)
   XOR(^)-when no. of 1s are odd - 1
       -when no. of 1s are even-0
       - important properties:
       commutative
       n^n=0
       n^0=n where n is any integer
    >> bitwise right shift
    x>>k- (x/2^k)
    << bitwise left shift 
    x<<k-(x*2^k)
    NOT(~)-first flips the sign bit then checks if -ve gives 2's complement otherwise stops

    for the binary representation of a number if lsb is 0 then no. is even otherwise odd(because all other bits give multiples of 2)
    set the ith bit-N|(1<<i) 
    clearing the ith bit-N&(~(1<<i))
    toggling the ith bit-N|(1<<(i-1)) ---dont use xor because it toggles regardless of the original state of the bit
    checking if the kth bit is set- ((n>>(k-1))&1)!=0
    removing the last set bit-N&(N-1)
    imp) do n&n-1 to unset rightmost set bit
    imp) do n|n+1 to set rightmost unset bit
    checking if the no. is a power of 2-if(N&(N-1)==0) return true ortherwise false(because a no. is a power of 2 only when it has 1 set bit)
    when counting the number of set bits,
    keep doing n=n&(n-1) and count++(as this removes last 1)
    while number isnt 0
    */



   /*
   
   some tricks:
   parity of set bits in A and B remains same in xor
   A+B(binary + )=A^B +2(A&B)
   A+B=(A|B)+(A&B)
   
   an imp observation ()
   num%2^k == last k bits of num

   SOME BUILT IN FUNCTIONS :
    __builtin_popcount() OR __builtin_popcountll()
   __builtin_popcount(10010) = 2
   __builtin_clz() OR __builtin_clzll()
   __builtin_clz(10010) = 28
   __builtin_ctz() OR __builtin_ctzll()
   __builtin_clz(10010) = 1

NOTE : Time Complexity of all of these functions is log2n
   */
// The value of log2(n) provides important insights about the binary representation of n:

// 1. Number of Bits Required:
//    - The value of floor(log2(n)) + 1 gives the number of bits required to represent n in binary.
//    - For example, if n = 13, log2(13) is approximately 3.7, so floor(log2(13)) + 1 = 4.
//      This means 4 bits are required to represent 13 in binary (1101).

// 2. Most Significant Bit (MSB):
//    - floor(log2(n)) directly gives the position of the most significant bit (MSB) in 0-based indexing.
//    - For n = 13, floor(log2(13)) = 3, indicating the MSB is at position 3.

// 3. Binary Magnitude:
//    - The integer part of log2(n) tells you the largest power of 2 less than or equal to n.
//      This helps identify the highest bit set to 1 in n's binary form.

// 4. Checking Powers of Two:
//    - If log2(n) is an integer, n is a power of 2.
//      For example, log2(16) = 4, so 16 is a power of 2.

// These properties make log2(n) extremely useful in bit manipulation and computational tasks.

  /*
  BITMASKING:
  CREATING BITMASKS TO PRINT ALL POSSIBLE SUBSETS OF AN ARRAY
  for(int mask=0;mask<(1<<n);mask++){
  for(int i=0;i<n;i++){
  if(mask &(1<<i)) cout<<a[i]<<" ";
    }
  }
  */
int main(){
  
  return 0;
}





//division without *,/,%
class Solution {
public:
    int divide(int dividend, int divisor) {
        long long sign=1;
        long long n=dividend;
        long long d=divisor;
        if(d<0 && n>0) sign=-1;
        else if (d>0 && n<0) sign=-1;
        if(n==d) return 1;
        long long res=0,cnt=0;
        while(n>=d){
            cnt=0;
            while(n>=(d<<(cnt+1)))
              cnt++;
            res+=(1<<cnt);
            n-=(d<<cnt);
        }
        if(res>INT_MAX){
            if(sign==1) return INT_MAX;
            else if (sign==-1) return INT_MIN;
        }
    return res;
    }
};