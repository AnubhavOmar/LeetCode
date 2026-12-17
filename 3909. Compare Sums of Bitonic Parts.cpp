// Solution of LeetCode Problem
// 3909. Compare Sums of Bitonic Parts
// Solution in CPP

// Approach - 1
// Using Binary Search to Find the Peak
// Time Complexity: O(n) - Binary search is O(log n), followed by two linear sum passes
// Space Complexity: O(1) - Uses a constant amount of extra space
class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        int n = nums.size() ;
        int low = 0 ;
        int high = n - 1 ;

        while(low < high)
        {
            int mid = low + (high - low) / 2 ;
            if(nums[mid] < nums[mid + 1])
            {
                low = mid + 1 ;
            }
            else
            {
                high = mid ;
            }
        }

        int maxx_idx = low ;

        long long sum_asc = 0 ;
        for(int i = 0 ; i <= maxx_idx ; i++)
        {
            sum_asc += nums[i] ;
        }

        long long sum_desc = 0 ;
        for(int i = maxx_idx ; i < n ; i++)
        {
            sum_desc += nums[i] ;
        }

        if(sum_desc < sum_asc)
        {
            return 0 ;
        }
        else if(sum_desc > sum_asc)
        {
            return 1 ;
        }
        else
        {
            return -1 ;
        }
    }
};


// Approach - 2
// Using Two Pointers
// Time Complexity: O(n) - Advances inward from both ends in a single pass
// Space Complexity: O(1) - Uses a constant amount of extra space
class Solution3 {
public:
    int compareBitonicSums(vector<int>& nums) {
        int n = nums.size() ;

        long long sum_asc = nums[0] ;
        long long sum_desc = nums[n-1] ;

        long long prev_i = nums[0] ;
        long long prev_j = nums[n-1] ;

        int i = 1 ;
        int j = n - 2 ;

        while( i < n && j >= 0)
        {
            if(prev_i < nums[i])
            {
                sum_asc += nums[i] ;
                prev_i = nums[i] ;
            }
            else
            {
                prev_i = LLONG_MAX; // stop ascending side permanently
            }
            
            if(prev_j < nums[j])
            {
                sum_desc += nums[j] ;
                prev_j = nums[j] ;
            }
            else
            {
                prev_j = LLONG_MAX; // stop ascending side permanently
            }

            i++ ;
            j-- ;
        }

        
        if(sum_desc < sum_asc)
        {
            return 0 ;
        }
        else if(sum_desc > sum_asc)
        {
            return 1;
        }
        else
        {
            return -1 ;
        }

    }
};



// Approach - 3
// Using a Single Pass
// Time Complexity: O(n) - Scans the array once to accumulate both sums
// Space Complexity: O(1) - Uses a constant amount of extra space
class Solution2 {
public:
    int compareBitonicSums(vector<int>& nums) {
        int n = nums.size() ;

        long long sum_asc = nums[0] ;
        long long sum_desc = 0 ;
        long long prev = nums[0] ;
        bool flag = true ;

        for(int i = 1 ; i < n ; i++)
        {
            if( prev < nums[i] )
            {
                sum_asc += nums[i] ;
                prev = nums[i] ;
            }
            else 
            {
                if(flag)
                {
                    sum_desc += prev ;
                    flag = false;
                }
                sum_desc += nums[i] ;
            }
        }
        
        
        if(sum_desc < sum_asc)
        {
            return 0 ;
        }
        else if(sum_desc > sum_asc)
        {
            return 1;
        }
        else
        {
            return -1 ;
        }

    }
};


// Approach - 4
// Using Linear Search for the Peak
// Time Complexity: O(n) - Finds the peak and sums both parts with linear passes
// Space Complexity: O(1) - Uses a constant amount of extra space
class Solution1 {
public:
    int compareBitonicSums(vector<int>& nums) {
        int maxx = INT_MIN ;
        int maxx_idx  ;
        int n = nums.size() ;
        for(int i = 0 ; i < n ; i++)
        {
            if(maxx < nums[i])
            {
                maxx = nums[i] ;
                maxx_idx = i ;
            }
        }
        
        long long sum_asc = 0 ;

        for(int i = 0 ; i <= maxx_idx ; i++)
        {
            sum_asc += nums[i] ;
        }

        long long sum_desc = 0 ;

        for(int i = maxx_idx ; i < n ; i++)
        {
            sum_desc += nums[i] ;
        }

        if(sum_desc < sum_asc)
        {
            return 0 ;
        }
        else if(sum_desc > sum_asc)
        {
            return 1;
        }
        else
        {
            return -1 ;
        }

    }
};
