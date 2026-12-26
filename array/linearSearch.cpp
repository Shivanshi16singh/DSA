#include <iostream>
using namespace std;

int linearSeach(vector <int> arr, int target){
    for(int i=0; i<arr.size(); i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}

int main(){
    vector <int> arr={3,4,5,6,2,8,9,3,5};
    cout<< linearSearch(arr,5);
    return 0;
}