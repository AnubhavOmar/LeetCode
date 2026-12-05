// Solution of LeetCode Problem
// 3561. Resulting String After Adjacent Removals
// Solution in CPP

// Approach - 1
// Using Stack
// Time Complexity: O(n) - Processes each character once, then builds and reverses the result
// Space Complexity: O(n) - The stack can store up to n characters
class Solution {
public:
    string resultingString(string s) {
        stack<char> st ;
        int i = 0 ; 
        int n = s.size() ; 
        while( i < n )
        {
            if (!st.empty() && (
                    s[i] == st.top() - 1 ||
                    s[i] == st.top() + 1 ||
                    (s[i] == 'a' && st.top() == 'z') ||
                    (s[i] == 'z' && st.top() == 'a')
                ))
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