// Solution of LeetCode POTD
// 1961. Check If String Is a Prefix of Array
// Solution in CPP

// Approach - 1
// Using Cumulative String Concatenation
// Time Complexity: O(k * T) - Repeated concatenation and comparison may process cumulative characters for each word
// Space Complexity: O(T) - Stores the growing concatenation of words
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size() ;
        string temp = "" ;
        for(int i = 0 ; i < n ; i++)
        {
            temp += words[i] ;

            if(temp == s)
            {
                return true; 
            }
        }
        return false;   
    }
};

// Approach - 2
// Using Precomputed Cumulative Prefixes
// Time Complexity: O(k * T) - Builds and checks cumulative strings for the k words
// Space Complexity: O(k * T) - Stores all cumulative prefix strings
class Solution2 {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size() ;

        if(n == 0) return false;

        vector<string> prefix(n,"") ;
        
        prefix[0] = words[0] ;
        
        for(int i = 1 ; i < n ; i++)
        {
            prefix[i] = prefix[i-1] + words[i] ;
        }

        int i = 0 ; 

        while(i < prefix.size())
        {
            if(prefix[i].size() == s.size() && prefix[i] == s)
            {
                return true;
            }
            
            if(prefix[i].size() > s.size())
            {
                return false;
            }

            if( prefix[i] != s.substr(0, prefix[i].size()) )
            {
                return false;
            }
            i++;
        }

        return false;
    }
};


// Approach - 3
// Using Two Pointers
// Time Complexity: O(T + |s|) - Processes words and matching string characters until completion or mismatch
// Space Complexity: O(T + |s|) - Copies current words and creates substring temporaries
class Solution1 {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0 ;
        int j = 0 ;
        while( i < s.size() && j < words.size())
        {
            string curr_string = words[j] ;
            int curr_size = curr_string.size() ;
            
            string ss = "" ;
            
            if( i + curr_size <= s.size())
            {
                ss = s.substr( i , curr_size) ;
            }
            
            if(curr_string == ss)
            {
                i += curr_size ;
            }

            if( i == s.size() )
            {
                return true ; 
            }

            if(curr_string != ss && j < words.size() && i != s.size() )
            {
                return false ;
            }
            j++;
        }

        if(i < s.size())
        {
            return false ;
        } 
        return true;
    }
};