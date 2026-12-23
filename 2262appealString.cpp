// 🚀 **LeetCode 2262 – Total Appeal of A String | Hard**
// Today, I successfully solved another Hard-level LeetCode problem using the **Contribution Technique and Last Occurrence Tracking**.
// Instead of generating all possible substrings and counting their distinct characters, I optimized the solution by calculating each character's contribution directly using a mathematical formula.
// 💡 **My Approach:**
// - Created a `last` array of size 26, initialized with `-1`, to track the last occurrence of each character.
// - Calculated `lastStart = i - last[ch]` to find the number of valid starting positions.
// - Calculated `lastEnd = n - i` to find the number of possible ending positions.
// - Calculated each character's contribution using the formula:
//   **Contribution = lastStart × lastEnd**
// - Added the contribution to the final result and updated the last occurrence of the current character.
// ⚡ **Complexity Analysis:**
// - Time Complexity: O(n)
// - Space Complexity: O(1)
// ✅ All 77/77 test cases passed.
// 🔥 Difficulty: Hard
// ⏱️ Runtime: 5 ms
// **Key Learning:** Mathematical observation and contribution-based counting can transform an O(n³) brute-force solution into an efficient O(n) solution.
// "Great problem-solving is not about performing more calculations; it's about finding the right pattern that eliminates unnecessary calculations."
// #LeetCode #DSA #CPP #ProblemSolving #ContributionTechnique #Strings #CodingJourney #LearningInPublic #DataStructures #Algorithms #Consistency


#include<iostream>
#include<vector>
using namespace std;
int main(){
    string s;
    cout<<"Enter string:";
    cin>>s;
    int n=s.length();
    vector<int>last(26,-1);
    long long result=0;
    for(int i=0;i<n;i++){
        int ch=s[i]-'a';
        int lastStart=i-last[ch];
        int lasrEnd=n-i;
        result+=1LL*lastStart*lasrEnd;
        last[ch]=i;
    }
    cout<<"Total Appeal of A String:"<<result;
    return 0;
}