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
 

 //ordered set-supports order of key and find by order
 // typedef __gnu_pbds::tree<int,__gnu_pbds::null_type, less<int>,__gnu_pbds::rb_tree_tag,__gnu_pbds::tree_order_statistics_node_update> ordered_set;
      

 // bool pf(ll a){
      //    ll x=static_cast<long long>(sqrt(a));
      //   if(a==(x*x)) return true;
      //   return false;
      // }
      
      // bool comp(pair<ll,pair<ll,ll>> a,pair<ll,pair<ll,ll>> b){
      //   if(a.first>b.first)return true;
      //   return false;
      // }
      
      
      
      
      
      // ll isprime[10000001];
      // vector<ll> primes;
      // void seive(){
      //    int maxN=1e7+1;
      //   for(int i=1;i<=maxN;i++) isprime[i]=1;
      //   isprime[0]=isprime[1]=0;
      //   for(int i=2;i*i<=maxN;i++){
      //     if(isprime[i]==1){
      //       for(int j=i*i;j<=maxN;j+=i){
      //           isprime[j]=0;
      //       }
      //     }
      //   }
      //   for(int i=2;i<=10000000;i++){
      //     if(isprime[i]) primes.push_back(i);
      //   }
      // }
 


int main(){
  //FAST IO-(dont use in production/dev/when debugging/interactive problems)
  ios::sync_with_stdio(false);//removes sync between cout and printf thus all cout are executed first then printf
  cin.tie(NULL); //takes in all input first then displays output
  //use \n instead of endl which uses flushing and is thus slower
  int t;
  cin>>t;
  while(t--){
   ll n;cin>>n;
   ll cur=1;
   ll ans=0;
   while(cur<=n){
    ll next=min(n,(cur*2)-1);
     ans=max(ans,next-cur+1);
    cur*=2;
   }  
   cout<<ans<<"\n";
  }
  return 0;
}

for(int i=0;i<10;i++){
  if(s[i]!=(10-i-1)){
    ll org=s[i];
    ll x=10-i-1;
    if(mp[x]>0){
      s[i]=x+'0';
      mp[x]--;  
      for(int j=i;j<10;j++)if(s[j]==x) {s[j]=org+'0';break;}
    }
    // else{
    //   ll j=0;
    //   for( j=0;j<10;j++) if(mp[j]!=0){ break;}
    //   s[i]=j+'0';
    //   for(int k=i;k<10;k++) if(s[k]==x){s[k]=org+'0';break;}

    // }
  }
}
// sort(s.begin()+5,s.end());
vll left;
for(auto it:mp) if(it.second!=0)for(int m=0;m<it.second;m++) left.push_back(it.first);

output_v(left);
newline
sort(left.begin(),left.end());
ll o=0;
for(int i=5;i<10;i++){s[i]=left[o]+'0';o++;}
cout<<s<<endl;
 //Be calm and quiet....Know your stakes
      //Be patient 
      //try your own testcases also
      //if its not working think AGAIN from SCRATCH
      //check all inputs
      //comment out redundant functions
