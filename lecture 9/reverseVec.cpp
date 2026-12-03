#include <iostream>
#include <vector>
using namespace std;

vector<int> reverseVec(vector<int> vec) {
    vector<int> revVec;
    int size = vec.size();
    for(int i=size-1;i>=0;i--) {
        revVec.push_back(vec[i]);
    }
    return revVec;
}

int main() {
    vector<int> vec= {0,1,2,3,4,5};
    vector<int> revVec = reverseVec(vec);
    for(int i=0; i<vec.size(); i++){
        cout << revVec[i] << " ";
    }
    return 0;
}
//galat h code ye theek kerna h