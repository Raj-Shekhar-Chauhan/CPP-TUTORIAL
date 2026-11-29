#include <iostream>
#include <vector>
using namespace std;

int maxWater(vector<int> walls) {
    vector<int> ans;

    int n = walls.size();
    int maxWater = 0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
           int width = j-i;
           int length = min(walls[i],walls[j]);
           int area = width*length;
            maxWater = max(maxWater, area);
            
        }

    }
    
    return maxWater;
}

int main() {
    vector<int> walls = {1,8,6,2,5,4,8,3,7};

    int ans = maxWater(walls);
    cout << ans ;


    return 0;
}