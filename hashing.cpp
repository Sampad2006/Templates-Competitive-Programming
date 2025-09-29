#include<bits/stdc++.h>
using namespace std; 
//int arr[10];
//int arrays greater than 10^6 cant be stored inside main...they need to be declared globally for upto 10^7
//bool arrays inside main can have max 10^7 size and global 10^8
int main(){
  string s;
  cin>> s;
  int hash[256]={0};
  for(int i=0;i<s.size();i++){
      hash[s[i]]++;
  }
  int q;
  cin>>q;

  while(q--){
    char c;
    cin>>c;
    cout<<hash[c]<<endl;

  }
  
  return 0;
}