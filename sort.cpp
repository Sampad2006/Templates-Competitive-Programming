#include<bits/stdc++.h>
using namespace std; 
void selection_sort(int arr[],int n){
  for(int i=0;i<n-1;i++){
    int min=i;
    for(int j=i;j<n;j++){
      if (arr[j]<arr[min]) min=j;
    }
    int temp=arr[i];
    arr[i]=arr[min];
    arr[min]=temp;
  }

}
void bubble_sort(int arr[],int n){

for(int i=n-1;i>0;i--){
  int didSwap=0;
  for(int j=0;j<i;j++){
    if(arr[j]>arr[j+1]){
      int temp=arr[j+1];
      arr[j+1]=arr[j];
      arr[j]=temp;
      didSwap=1;
    }
  }
  if (didSwap==0) break;
}
}
void insertion_sort(int arr[],int n){
  for(int i=1;i<=n-1;i++){
    int j=i;
    while(j>0 && arr[j-1]>arr[j]){
      int temp=arr[j];
      arr[j]=arr[j-1];
      arr[j-1]=temp;
      j--;
    }
  }
}
void merge(vector<int> &arr,int low,int mid,int high){
  int left=low;
  int right=mid+1;
  vector<int> temp;
  while(left<=mid && right<=high){
    if(arr[left]<=arr[right]){
      temp.push_back(arr[left]);
      left++;
    }
    else{
      temp.push_back(arr[right]);
      right++;
    }
  }
    while(left<=mid){
      temp.push_back(arr[left]);
      left++;
    }
    while(right<=high){
      temp.push_back(arr[right]);
      right++;
    }
    for(int i=low;i<=high;i++){
      arr[i]=temp[i-low];
    }
  

}
void mergeSort(vector<int> &arr,int low,int high){
   if(low>=high) return;
   int mid=(low+high)/2;
   mergeSort(arr,low,mid);
   mergeSort(arr,mid+1,high);
   merge(arr,low,mid,high);

}
int main(){
  int n;
  int x=0;
  cout<<"length: ";
  cin>>n;
  cout<<endl;
  vector<int> v;
  for(int i=0;i<n;i++){
    cin>>x;
    v.push_back(x);
  }
  //selection_sort(arr,n);
  // bubble_sort(arr,n);
  // insertion_sort(arr,n);
  mergeSort(v,0,n-1);
  for(int i=0;i<n;i++){
    cout<<v[i]<<",";
  }

  return 0;
}
//string functions  s.substr(i, m),gives substring of s from i of length m ..... string(m, '0') makes a string of length m with all char 0s 

///Value wise comparator for maps
bool comp(pair<int,int> p1,pair<int,int> p2){
  if(p1.second<p2.second) return true;
  if(p1.second>p2.second) return false;
  // if(p1.first>p2.first) return true;
}
void sort(map<string, int>& M) 
{ 
 
    // Declare vector of pairs 
    vector<pair<string, int> > A; 
 
    // Copy key-value pair from Map 
    // to vector of pairs 
    for (auto& it : M) { 
        A.push_back(it); 
    } 
 
    // Sort using comparator function 
    sort(A.begin(), A.end(), comp); 
 
    // Print the sorted value 
    for (auto& it : A) { 
 
        cout << it.first << ' '
            << it.second << endl; 
    } 
} 
//store all pairs of elements in a map
// sort(it_1,it_2,comp);
//comp is a bool comparator defined earlier