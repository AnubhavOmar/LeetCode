// Solution of LeetCode Problem
// 2086. Minimum Number of Food Buckets to Feed the Hamsters
// Solution in CPP

// Approach - 1
// Using Greedy
// Time Complexity: O(n) - Scans the hamster string once
// Space Complexity: O(n) - The string parameter is passed by value and may be modified
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size() ;
        if(n == 1) return hamsters[0] == 'H' ? -1 : 0 ;

        int count = 0 ;
        for(int i = 0 ; i < n ; i++)
        {   
            if(hamsters[i] == 'H')
            {
                if( ( i >= 1 && hamsters[i-1] == 'C') || 
                        ( i < n - 1 && hamsters[i+1] == 'C'))
                {
                    continue ;
                }
                else
                {
                    if(i < n - 1 && hamsters[i+1] == '.')
                    {
                        count++;
                        hamsters[i+1] = 'C' ;
                    }
                    else
                    {
                        if( i >= 1 && hamsters[i-1] == '.')
                        {
                            count++;
                            hamsters[i-1] = 'C' ;
                        }
                        else
                        {
                            return -1;
                        }
                    }
                }
            }
        }
        return count;
    }
};


// Approach - 2
// Using Greedy with Adjacent-Hamster Check
// Time Complexity: O(n) - Scans the string once with a constant-time helper check
// Space Complexity: O(n) - The string parameter is passed by value and may be modified
class Solution1 {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size() ;
        if(n == 1) return hamsters[0] == 'H' ? -1 : 0 ;

        int count = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            if(hamsters[i] == 'C')
            {
                continue ;
            }
            if(i >= 1 && valid( i , hamsters ))
            {
                return -1;
            }
            if(hamsters[i] == 'H')
            {
                if( ( i >= 1 && hamsters[i-1] == 'C') || 
                        ( i < n - 1 && hamsters[i+1] == 'C'))
                {
                    continue ;
                }
                else
                {
                    if(i < n - 1 && hamsters[i+1] == '.')
                    {
                        count++;
                        hamsters[i+1] = 'C' ;
                    }
                    else
                    {
                        if( i >= 1 && hamsters[i-1] == '.')
                        {
                            count++;
                            hamsters[i-1] = 'C' ;
                        }
                        else
                        {
                            return -1;
                        }
                    }
                }

            }
        }
        
        return count;
    }
    bool valid(int i, string &hamsters)
    {
        if(i > 0 && i + 1 < hamsters.size())
        {
            if(hamsters[i-1] == 'H' &&
            hamsters[i] == 'H' &&
            hamsters[i+1] == 'H')
            {
                return true;
            }
        }

        return false;
    }
};