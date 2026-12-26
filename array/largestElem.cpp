#include <iostream>
using namespace std;

int largestElement(vector <int> arr){
    int maxm= INT_MIN;
    for(int i=0; i<arr.size(); i++){
        if(arr[i]<maxm){
            maxm= arr[i];
        }
    }
    return maxm;
}

int main(){
    vector <int> arr={2,4,76,4,5226,9,7,556,765};
    cout<< "Largest Element: "<< largestElement(arr)<<endl;
    return 0;
}