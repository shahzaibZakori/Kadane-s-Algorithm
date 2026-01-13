//Kadan's Algorithm help us to find the max subarray sum in linear time complexity and constant space, which is the best approch for MSS.

#include <iostream>
#include <vector>
using namespace std;

int MSS(vector<int>  vec){
    int n = vec.size();
    int maxSum = INT_MIN;
    int sum = 0;
    for(int i =0; i<n; i++){
        sum += vec[i];
        if(sum < 0){
            sum = 0;
        }
        else if(sum > maxSum){
            maxSum = sum;
        }
    }
    return maxSum;
}

int main(){

    vector<int> vec = {3,-4,5,4,-1,7,-8};
    cout << MSS(vec) << "\n";
    return 0;
}