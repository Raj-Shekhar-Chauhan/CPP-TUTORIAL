#include <iostream>
#include <vector>
using namespace std;

void sortColors(vector<int>& arr, int n){
    int low=0, high=n-1, mid=0;

    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[mid],arr[low]);
            low++;
            mid++;
        }else if(arr[mid]==1){
            mid++;
        }else if(arr[mid]==2){
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}

void printArr(vector<int> arr, int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr={2,0,2,1,1,0,1,2,0,0};
    int n = arr.size();

        sortColors(arr,n);
        printArr(arr,n);
    
    return 0;
}