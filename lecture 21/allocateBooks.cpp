//n-> Total no of books
//m-> total no of students

#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int>arr,int m, int n, int maxAllowedPages){//O(n)
    int students=1, pages=0;
    for(int i=0; i<n; i++){
        if(arr[i]>maxAllowedPages){
            return false;
        }
        if(arr[i]+pages <= maxAllowedPages){
            pages += arr[i];
        }else{
            students++;
            pages=arr[i];
        }
    }
    return (students > m)? false:true;
}

int allocateBooks(vector<int>arr,int m, int n){//O(logN*n)
    if(m>n){
        return -1;
    }

    int sum=0;
    for(int i=0; i<n; i++){//O(n)
        sum += arr[i];
    }

    int ans=-1;
    int st=0, end=sum; // range of possible ans
    
    while(st<=end){//O(logN*n)
        int mid = st+(end-st)/2;

        if(isValid(arr,m,n,mid)){//left
            ans = mid;
            end=mid-1;
        }else{//right
            st=mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int>arr = {2,1,3,4};
    int m=2, n=4;

    cout << allocateBooks(arr,m,n) << endl;

    return 0;
}