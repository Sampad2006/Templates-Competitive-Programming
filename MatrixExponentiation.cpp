/*
--- --   --. .- --   --. .- -. .--. .- - .- -.-- .   -. .- -- .- .... 
*/ 
#include<bits/stdc++.h>
using namespace std; 
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define input_v(v) for(auto &it:v) cin>>it;
#define output_v(v) for(auto it:v) cout<<it<<" ";
#define newline cout<<"\n";
#define f(i,l,n) for(int i=l;i<n;i++)
#define yes cout<<"YES\n";
#define no cout<<"NO\n";
#define pb push_back
#define all(a) a.begin(),a.end()
#define MOD 1000000007
#define INF (LLONG_MAX/2)
#define matrix vector<vector<ll>>

//finding nth fibonacci number in logn time
// raising matrices to higher powers similar to binary exponentiation



matrix multiply(matrix &a,matrix &b){
   matrix ans(2, vector<ll>(2, 0));

  for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
      for(int k=0;k<2;k++){
        ans[i][j]+=(a[i][k]*b[k][j])%MOD;
      }
    }
  }
  return ans;
}

matrix matExp(matrix &v,ll x){
  if(x==0){
    matrix I={{1,0},{0,1}};
    return I;
  }
  matrix half=matExp(v,x/2);
  matrix ans=multiply(half,half);

  if(x&1) ans=multiply(ans,v);
  return ans;
}

int main(){
  ll n;cin>>n;
  if(n==0) cout<<0<<endl;
  else{
    //transformation matrix
    matrix T={{1,1},{1,0}};
    matrix F={{1},{0}};

    matrix Tn=matExp(T,n-1);
    matrix ans=multiply(Tn,F);

    cout<<ans[0][0]<<endl;
  }
  return 0;
}