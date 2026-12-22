//🚀 **LeetCode 3545 – Minimum Deletions for At Most K Distinct Characters**

// Today, I learned how to solve this problem using a **Frequency Array + Sorting** approach.

// 💡 **Approach:**
// 1. Create a frequency array of size 26 to store the frequency of each lowercase character.
// 2. Traverse the string and increment the frequency of each character.
// 3. Sort the frequency array.
// 4. To keep at most `k` distinct characters, remove the characters with the smallest frequencies.
// 5. Add their frequencies to calculate the minimum number of deletions.

// **Complexity Analysis:**
// - Time Complexity: `O(n + 26 log 26)` ≈ `O(n)` because the frequency array has a fixed size of 26.
// - Space Complexity: `O(26)` = `O(1)`.

// 🔥 **Learning Quote:**

// "Every problem becomes simpler when you break it down into frequency counting and sorting. Today, I learned how character frequencies can help minimize deletions while maintaining at most K distinct characters. Consistency in DSA builds the foundation for better problem-solving skills!"

// #DSA #LeetCode #CPP #ProblemSolving #Arrays #FrequencyArray #Sorting #100DaysOfCode

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int minDeletion(string s, int k){
    vector<int>freq(26);
    for(char &ch :s){
        freq[ch-'a']++;
    }
    sort(freq.begin(),freq.end());
    int sum=0;
    for(int i=0;i<26-k;i++){
        sum+=freq[i];
    }
    return sum;
}
int main(){
int k;
cout<<"Enter K Distinct integer:";
cin>>k;
string s;
cout<<"Enter string:";
cin.ignore();
getline(cin,s);
cout<<"Minimum Deletions of String:"<<minDeletion( s,k);
    return 0;
}