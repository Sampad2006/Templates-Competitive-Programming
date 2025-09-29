  #include<bits/stdc++.h>
  using namespace std; 
  #define maxn 10000000
  #define ll long long
  //seive of eratosthenes and prime number array
   // //  //seive and prime array
    // ll isprime[10000001];
    // // vector<ll> primes;
    // void seive(){
    // int maxN=1e7+1;
    // for(int i=1;i<=maxN;i++) isprime[i]=1;
    // isprime[0]=isprime[1]=0;
    // for(int i=2;i*i<=maxN;i++){
    //   if(isprime[i]==1){
    //   for(int j=i*i;j<=maxN;j+=i){
    //     isprime[j]=0;
    //   }
    // }
    // }
    //   // for(int i=2;i<=10000000;i++){
    //   //   if(isprime[i]) primes.push_back(i);
    //   // }
    // }
    
    // bool pf(ll a){
    //        ll x=static_cast<long long>(sqrt(a));
    //       if(a==(x*x)) return true;
    //       return false;
    //     }
  //prime factorisation of a number using seive
  int arr[1000001];  // Array to store the smallest prime factor (SPF) of each number

void seive1() {
    // Initialize the SPF array
    for (int i = 1; i <= 1000000; i++) {
        arr[i] = -1;
    }

    // Sieve of Eratosthenes to populate SPF for every number
    for (int i = 2; i <= 1000000; i++) {
        if (arr[i] == -1) {  // If `i` is prime
            for (int j = i; j <= 1000000; j += i) {
                if (arr[j] == -1)
                    arr[j] = i;  // Set the smallest prime factor of `j`
            }
        }
    }
    //SPF USING SEIVE
    // int spf[1000100];
    // void pre(){
    //   for(int i=0;i<=maxn;i++) spf[i]=i;

    //   for(int i=2;i<=maxn;i++){
    //     if(spf[i]==i){
    //       for(int j=2*i;j<=maxn;j+=i){
    //         if(spf[j]==j)
    //         spf[j]=i;
    //       }
    //     }
    //   }

    // }

// bool pf(ll a){
//          ll x=static_cast<long long>(sqrt(a));
//         if(a==(x*x)) return true;
//         return false;
//       }



    // Vector to store prime factors for each number
    vector<vector<int>> v(1000001);

    // Populate the prime factors for every number
    for (int i = 2; i <= 1000000; i++) {
        int x = i;
        while (x != 1) {  // Continue until `x` becomes 1
            v[i].push_back(arr[x]);
            x /= arr[x];  // Divide `x` by its smallest prime factor
        }
    }

    // Printing the prime factors for each number
    for (int i = 2; i < 1000000; i++) {
        cout << "Prime factors of " << i << ": ";
        for (auto it : v[i]) {
            cout << it << " ";
        }
        cout << endl;
    }
}


  //prime factorisation in O(sqrtN)
  void primeFact(int N){
    for(int i=2;i*i<=N;i++){
      if(N%i==0)
      {
        int cnt=0;
        while(N%i==0)
        cnt++,N/=i;
        cout<<i<<"^"<<cnt<<endl;
      }
    }
    if(N>1)
    cout<<N<<"^"<<1<<endl;
  }

  //Binary exponentiation-calculating a^n in O(log n)
   //  ll BinExp(ll a,ll n){
//     ll res=1;
//     while(n){
//       if(n%2){
//         res*=a;
//         n--;
//       }
//       else{
//         a*=a;
//         n/=2;
//       }
//     }
//     return res;
//   } 
  
  //Binary exponentiation but using recursion
  long long BinExp(long long a, long long b) {
    if (b == 0)
        return 1;
    long long res = BinExp(a, b / 2);
    if (b % 2)
        return res * res * a;
    else
        return res * res;
}


  //modular exponentiation when calculating (a^n)%p
  int BinExpM(int a,int n,int p){
    int res=1;
    while(n){
      if(n%2){
        res=(res*a)%p;
        n--;
      }
      else{
        a=(a*a)%p;
        n/=2;
      }
    }
    return res;
  } 

 

//calculating nCr mod m
// Returns nCr % m by building a DP table
long long nCr_mod(long long n, long long r, long long m) {
    if (r < 0 || r > n) return 0;

    // Take advantage of symmetry: C(n, r) == C(n, n-r)
    if (r > n - r) r = n - r;

    // dp[i][j] will hold C(i, j) % m
    vector<vector<long long>> dp(n+1, vector<long long>(r+1, 0));

    // Base cases: C(i, 0) = 1
    for (long long i = 0; i <= n; ++i) {
        dp[i][0] = 1;
    }

    // Fill the table row by row
    for (long long i = 1; i <= n; ++i) {
        // Only need to fill up to j = min(i, r)
        for (long long j = 1; j <= r && j <= i; ++j) {
            dp[i][j] = (dp[i-1][j-1] + dp[i-1][j]) % m;
        }
    }

    return dp[n][r];
}

int main(){
   

    return 0;
  }
  //advent of code proof of ownership of account- ownerproof-4479168-1733134095-92a6c8011949

