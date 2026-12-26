#include <bits/stdc++.h>
using namespace std;

int maxConsecutiveOnes(vector <int> nums){
    int maxm=-1;
    int count=0;
    for(int i=0; i<nums.size(); i++){
        if(nums[i]==1) count++;
        else{
            maxm= max(count,maxm);
            count=0;
        }
    }
    maxm = max(count,maxm);
    return maxm;
}

int main(){
    vector <int> nums= {1,1,0,1,1,1};
    cout<< maxConsecutiveOnes(nums)<<endl;
    return 0;
}