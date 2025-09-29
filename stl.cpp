#include<bits/stdc++.h>
using namespace std; 

void explainPairs(){
  // pair<int,int> p={1,3};
  // cout<<p.first<<" "<<p.second<<endl;
  pair<int,pair<int,int>> p={1,{3,4}};
  cout<<p.second.second<<endl;
  pair<int,int> arr[]=  {{1,2},{2,3},{5,1}};
  cout<<arr[1].second;
}


void explainVector(){
vector<int> v;
v.push_back(1);
v.emplace_back(2);
vector<pair<int,int>>vec;
vec.emplace_back(1,2);
vector<int> v(5,100);//all 5 values are 100
vector<int> v(5);//all 5 values are 0 or garbage value
vector<int> v1(5,20);//all 5 values are 20
vector<int> v2(v1);//copies v1 into v2
//iterators point to addresses and need dereferencing for the value to be displayed
vector<int>::iterator it=v.begin();
it++;
cout<<*(it)<<" ";
vector<int>::iterator it=v.end();
//points to the address next to last element

//vector<int>::iterator it=v.rend(); points to address before first element and works in reverse way i.e. -- drags it forward


//vector<int>::iterator it=v.rbegin(); points to address next to last element and works in reverse way i.e. ++ drags it backward
cout<<v[0]<<" "<<v.at(0);
cout<<v.back()<<endl; // gives last element
//Printing a vector
for(auto it=v.begin();it!=v.end();it++){    //auto keywd automatically assigns the right data type
  cout<<*(it)<<" ";
  cout<<endl;
}
for(auto it:v){
  cout<<it<<" ";
}
//deleting elements
v.erase(v.begin()+1);
v.erase(v.begin()+2,v.begin()+4); //[begin,end)  end is exclusive
//insert function
vector<int>v(2,100);
v.insert(v.begin(),300); //inserts 300 at beginning
v.insert(v.begin()+1,2,10);// inserts 2 instances of 10 after begin+1
vector<int> copy(2,50);
v.insert(v.begin(),copy.begin(),copy.end());
cout<<v.size();
v.pop_back();//gives first element 
v1.swap(v2);
v.clear();
cout<<v.empty();
}

void explainList(){
list<int> ls;
ls.push_back(2);//{2}
ls.emplace_back(4);//{2,4}
ls.push_front(5);//{5,2,4}
ls.emplace_front();
//list operations like push front are cheaper in time complexity compared to vectors
//rest functions are same as vectors
deque<int> dq;
//all functions same
}
void explainStack(){
  stack<int> st;
  st.push(1);
  st.push(2);
  st.emplace(5);
  cout<<st.top();
  st.pop();
  cout<<st.size();
  cout<<st.empty();
  stack<int>st1,st2;
  st1.swap(st2);
  

}
void explainqueue(){
  queue<int> q;
  q.push(1);
  q.push(2);
  q.emplace(5);
  cout<<q.front();
  q.back();
  cout<<q.size();
  cout<<q.empty();
  queue<int>q1,q2;
  q1.swap(q2); 
}
void explainPQ(){  //stores numbers in ascending order from bottom to top-max heap
priority_queue<int>pq;
pq.push(5);
pq.push(2);
pq.push(8);
pq.emplace(10);
pq.pop(); //removes largest element
cout<<pq.top();//gives largest element
// size,swap and empty functions similar
//to make reverse pq which stores min at top
priority_queue<int,vector<int>,greater<int>> pq1;//min heap
pq.push(5);

}
void explainSet(){ // stores everything in a sorted manner and every ele is unique
  //everything happens in log N time
  set<int>st;
  st.insert(1);
  st.emplace(2);
  st.insert(2);
  st.insert(4);
  st.insert(3);
 //insert functionality from vec can be used
 //begin,end,rbegin,rend,size are same
 auto it=st.find(3);//returns iterator pointing to 3(address)
auto it1=st.find(6);
 st.erase(it,it1);
auto it1=st.lower_bound(2);
auto it1=st.upper_bound(3);
}
void explainMultiSet(){
  //sorted but not unique elements in multiset
  multiset<int>ms;
  ms.insert(1);
  ms.insert(1);
  ms.insert(1);

 ms.erase(1);//deletes all occurences of 1
 int cnt=ms.count(1);//stores no. of 1 in ms
 ms.erase(ms.find(1));//deletes only first occurence of 1
 //rest of the functions are same as set
}
void explainUset(){
  unordered_set<int> st;

  //unsorted but unique elements
  //lower bound and upper bound functions dont work
  //rest funcs are same and stores in random order and has better complexity than set in most cases except when collision happens
}
void explainMap(){//stores unique key,value pairs in sorted(keys) manner and has 0(log N) complexity
  map<int,int> mpp;
  map<int,pair<int,int>> mpp;
  mpp[1]=2;
  mpp.emplace({3,1});
  mpp.insert({2,4});
  //printing a map elements
  for(auto it:mpp){
    cout<<it.first<<" "<<it.second<<endl;

  }//USE UNORDERED MAP FOR MOST CASES UNLESS TLE THEN USE MAP
//lower_bound and upper_bound and other funcs work
//unordered map stores everything in random order and o(1) complexity in avg and base cases and o(N) complexity in worst case
//multimap stores duplicate values but no pairs only individual values
}
bool comp(pair<int,int> p1,pair<int,int> p2){
  if(p1.second<p2.second) return true;
  if(p1.second>p2.second) return false;
  if(p1.first>p2.first) return true;


}
void explainExtra(){
  cout<<fixed<<setprecision(n)<<float_value; //prints values upto n decimal places
  //sort(it_1,it_2) sorts from iterator 1 to 2
  sort(v.begin(),v.end());
  sort(a+2,a+4);
  sort(a,a+n,greater<int>());//sorts in descending order
  //Sorting in custom way
  pair<int,int> a[]={{1,2},{2,1},{4,1}};
  //sort in incresing order of second element
  //if 2nd ele is same then sort in decreasing order of first ele
sort(it_1,it_2,comp);//comp is a bool comparator defined earlier
int num=7
int cnt=_builtin_popcount(num);
//counts number of set bits(1) in the binary representation of the number
long long num=1234566799;
int cnt=_builtin_popcountll(num)
string s="123";
do{
  cout<<s<<endl;
}while(next_permutation(s.begin(),s.end()));
int maxEle=*max_element(it_1,it_2);//gives address of max ele...* gives value
}
//euclidean algo
//gcd(a,b)=gcd(a-b,b)=......till a=0,then gcd=b  where a>=b
//improved version=gcd(a%b,b)=....then (a-b,b)...greater%smaller....  
//Time complexity=O(log_phi_min(a,b))
int main(){
  explainPairs();
  return 0;
}// stl-1:03:26

int main(){
  return 0;
}






