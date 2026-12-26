//🚀 **LeetCode 3842 – Toggle Light Bulbs | Easy**

// Today, I solved this problem using a simple and efficient approach based on **Boolean Arrays and the Toggling Concept.**

// 💡 **My Thought Process:**

// - Created a Boolean array of size 101, initially storing all values as `false`, representing the OFF state of each bulb.
// - Traversed the given array and toggled each bulb's state using `arr[bulb] = !arr[bulb]`.
// - Created another vector named `result` to store the bulbs that remained ON.
// - Traversed the Boolean array from index 1 to 100 and pushed the indices having a `true` value into the result vector.
// - Returned the result, which was already sorted in ascending order without using any sorting algorithm.

// 📊 **Complexity Analysis:**
// - Time Complexity: O(N + 100) = **O(N)**
// - Auxiliary Space Complexity: **O(1)** — fixed-size Boolean array.

// 🎯 **Key Learning:** Sometimes, a simple observation and the right data structure can eliminate unnecessary computations and make a solution more efficient.

// "Problem-solving is not always about complex algorithms; sometimes, simplicity is the most powerful optimization."

// #LeetCode #DSA #CPP #ProblemSolving #CodingJourney #100DaysOfCode #Consistency #


#include<iostream>
#include<vector>
using namespace std;
class solution{
    public:
     vector<int> toggleLightBulbs(vector<int> &bulbs){
        vector<int>arr(101,false);
        for(int &bulb:bulbs){
            arr[bulb]=!arr[bulb];
        }
        vector<int>result;
        for(int i=1;i<=100;i++){
            if(arr[i]){
                result.push_back(i);
            }
        }
        return  result;
    }
};
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    vector<int>bulbs(n);
    cout<<"Enter elements of Array:";

    for(int i=0;i<n;i++){
        cin>>bulbs[i];
    }
    solution obj;
    vector<int>result=obj.toggleLightBulbs(bulbs);
     cout<<"Light bulbs that are ON: ";
     for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
     }

    return 0;
}