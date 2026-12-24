//      n=3
//        1    2    3
// 1R    ON   ON    ON
// 2R    ON   OFF   ON
// 3R    ON   OFF   OFF

//output =1;

// 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
// 1 4 9 16  output=4;

#include<iostream>
#include<algorithm>
#include<math.h>
using namespace std;
int main(){
    int x;
    cout<<"Enter x:";
    cin>>x;

    long long start=1;
    long long end=x;
    int ans;
    while(start<=end){
        long long mid=start+(end-start)/2;
        if(mid*mid==x){
            ans=mid;
            break;
        }
        else if(mid*mid<x){
            ans=mid;
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
//cout<<floor(sqrt(x));
cout<<ans;
    return 0;
}