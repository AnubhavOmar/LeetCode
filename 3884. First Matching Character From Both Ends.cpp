// Solution of LeetCode Problem
// 3884. First Matching Character From Both Ends
// Solution in CPP

// Approach - 1
// Using Two Pointers
// Time Complexity: O(n) - Checks character pairs from both ends until a match or the middle
// Space Complexity: O(1) - Uses a constant amount of extra space
class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0 ; 
        int j = s.size() - 1 ;
        while(i<=j)
        {
            if(s[i]==s[j])
            {
                return i  ;
            }
            i++;
            j--;
        }
        return -1 ; 
    }
};


// Approach - 2
// Using Two Pointers with One Index
// Time Complexity: O(n) - Checks character pairs from both ends until a match or the middle
// Space Complexity: O(1) - Uses a constant amount of extra space

class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0 ; 

        while(i<=s.size() - i - 1)
        {
            if(s[i]==s[s.size() - i - 1])
            {
                return i  ;
            }
            i++; 
        }
        return -1 ; 
    }
};