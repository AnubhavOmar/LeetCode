// Solution of LeetCode Problem
// 1047. Remove All Adjacent Duplicates In String
// Solution in CPP

// Approach - 1
// Using Stack
// Time Complexity: O(n) - Processes each character and then traverses the stack to build the result
// Space Complexity: O(n) - The stack can store up to n characters
class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st ;
        int i = 0 ; 
        int n = s.size() ; 
        while( i < n )
        {
            if(!st.empty() && s[i] == st.top() )
            {
                st.pop() ;
            }
            else
            {
                st.push(s[i]) ;
            }
            i++;
        }
        s = "" ;
        while(!st.empty())
        {
            s += st.top() ;
            st.pop() ;
        }
        
        reverse(s.begin() , s.end());

        return s ;
    }
};


// Approach - 2
// Using String Modification
// Time Complexity: O(n^2) - Repeated substring creation and concatenation can take linear time per removal
// Space Complexity: O(n) - The modified string and temporary substring results are linear in size
class Solution1 {
public:
    string removeDuplicates(string s) {
        int i = 0 ;
        while( i + 1 < s.size() )
        {
            if(s[i] == s[i+1])
            {
                s = s.substr(0 , i) + s.substr(i + 2);

                if(i > 0)
                {
                    i--;
                }
            }
            else
            {
                i++;
            }
        }
        return s;
    }
};