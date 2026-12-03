#include <iostream>
#include <vector>
using namespace std;

void sortColors(vector<int>& arr,int n){
    int countOf0=0;
    int countOf1=0;
    int countOf2=0;
    for(int i=0; i<n; i++){//O(n)
        if(arr[i]==0){
            countOf0++;
        }else if(arr[i]==1){
            countOf1++;
        }else if(arr[i]==2){
            countOf2++;
        }
    }

    // YE BILKUL SAHI H YE MAINE LIKHA H PER LECTURE ME EK DUSRA TARIKA DHEKA VO ACHA LAGA

    // for(int i=0; i<n; i++){
    //     if(countOf0>0 && countOf1>0 && countOf2>0){
    //         arr[i]=0;
    //         countOf0--;
    //     }else if(countOf0==0 && countOf1>0 && countOf2>0){
    //         arr[i]=1;
    //         countOf1--;
    //     }else if(countOf0==0 && countOf1==0 && countOf2>0){
    //         arr[i]=2;
    //     }
    // }

        int idx=0;
        //O(n)
        for(int i=0; i<countOf0; i++){
            arr[idx++]=0;
        }
        for(int i=0; i<countOf1; i++){
            arr[idx++]=1;
        }
        for(int i=0; i<countOf2; i++){
            arr[idx++]=2;
        }
}

void printArr(vector<int> arr,int n){
    for(int i=0; i<n; i++){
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