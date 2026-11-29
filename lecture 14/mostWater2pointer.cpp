#include <iostream>
#include <vector>
using namespace std;

int maxWater(vector <int> walls){
    int n = walls.size();
    int maxWater=0;
    int lp=0, rp=n-1;
    while(lp<rp){
        int l=min(walls[lp],walls[rp]);
        int w = rp-lp;
        int currWater = l*w;
        maxWater = max(currWater,maxWater);
        walls[lp]<walls[rp] ? lp++ : rp--;
    }
    return maxWater;
}

int main(){
    vector <int> walls = {1,8,6,2,5,4,8,3,7};
    int ans = maxWater(walls);
    cout << "Max water is = " << ans;

    return 0;
}