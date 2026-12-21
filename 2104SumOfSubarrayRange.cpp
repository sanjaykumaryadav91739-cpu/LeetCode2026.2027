#include<iostream>
#include<vector>
using namespace std;

long long sumofSubarrayRange(vector<int>&arr){
long long sum=0;
int n=arr.size();
for(int i=0;i<n;i++){
    int mi=arr[i];
    int mx=arr[i];
    for(int j=i;j<n;j++){
        
        mx=max(mx,arr[j]);
        mi=min(mi,arr[j]);
        sum+=(mx-mi);
    }
}
return sum;
}
int main(){
int n;
cout<<"Enter size of vector :";
cin>>n;

vector<int>nums(n);
cout<<"Enter elements of nums array:";
for(int i=0;i<n;i++){
    cin>>nums[i];
}
cout<<"Sum of subarray ranges: "<<sumofSubarrayRange(nums);
    return 0;
}