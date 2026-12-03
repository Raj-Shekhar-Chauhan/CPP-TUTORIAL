//n-> Total no of boards
//m-> total no of painters

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

bool isValid(vector<int>length,int m, int n, int maxAllowedTime){//O(n)
   int painter=1, time=0;
   for(int i=0;i<n;i++){
    if(length[i]>maxAllowedTime){
        return false;
    }
   if(time + length[i]<=maxAllowedTime){
    time += length[i];
   }else{
    painter++;
    time=length[i];
   }
                        }
   return (painter>m)? false:true;
}

int paintersPartitions(vector<int>length,int m, int n){//O(logN*n)
   if(m>n){
    return -1;
   }

   int sum=0,maxVal=INT_MIN;
   for(int i=0;i<n;i++){
    sum += length[i];
    maxVal = max(maxVal,length[i]);
   }

   int st=maxVal, end=sum;
   int ans=-1;
   while(st<=end){
    int mid=st+(end-st)/2;

    if(isValid(length,m,n,mid)){
        ans = mid;
        end=mid-1;
    }else{
        st=mid+1;
    }
   }
   return ans;
}

int main(){
    vector<int>length = {40,30,10,20};
    int m=2, n=4;

    cout << paintersPartitions(length,m,n) << endl;

    return 0;
}