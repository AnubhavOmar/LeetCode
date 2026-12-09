// Solution of LeetCode Problem
// 1020. Number of Enclaves
// Solution in CPP

// Approach - 1
// Using DFS with In-Place Grid Modification
// Time Complexity: O(m * n) - Processes all boundary cells and then all grid cells
// Space Complexity: O(m * n) - Recursive DFS stack can grow to the number of grid cells
class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size() ;
        int n = grid[0].size() ;

        
        // for first column
        for(int i = 0 ; i < m ; i++)
        {
            if(grid[i][0] == 1)
            {
                dfs(i , 0 , grid );
            }
        }

        // for last column 
        for(int i = 0 ; i < m ; i++)
        {
            if(grid[i][n-1] == 1)
            {
                dfs(i , n - 1 , grid ) ;
            }
        }

        // for first row 
        for(int i = 0 ; i < n ; i++)
        {
            if(grid[0][i] == 1 )
            {
                dfs( 0 , i , grid ) ;
            }
        }

        // for last row 
        for(int i = 0 ; i < n ; i++)
        {
            if(grid[m-1][i] == 1)
            {
                dfs( m - 1 , i , grid ) ;
            }
        }
        
        int enclaves = 0 ;

        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == 1 )
                {
                    enclaves++ ;
                }
            }
        }
        return enclaves;
    }
    void dfs(int i , int j , vector<vector<int>> &grid) 
    {
        int m = grid.size() ;
        int n = grid[0].size() ;
        if(i < 0 || j < 0 || i >= m || j >= n)
        {
            return ;
        }


        if(grid[i][j] == 0 )
        {
            return ;
        }

        grid[i][j] = 0 ;

        dfs( i , j + 1 , grid);
        dfs( i , j - 1 , grid);
        dfs( i + 1 , j , grid);
        dfs( i - 1 , j , grid);
    }
};



// Approach - 2
// Using DFS with a Visited Set
// Time Complexity: O(m * n * log(m * n)) - Set lookups and insertions are logarithmic
// Space Complexity: O(m * n) - Stores visited boundary-connected cells and uses recursion stack space
class Solution1 {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size() ;
        int n = grid[0].size() ;

        set<pair<int,int>> visited ;
        
        // for first column
        for(int i = 0 ; i < m ; i++)
        {
            if(grid[i][0] == 1 && visited.find({i,0}) == visited.end())
            {
                /// now traverseing the nodes and storing there indexes from where we can reach here or connected with it 
                dfs(i , 0 , grid , visited);
            }
        }

        // for last column 
        for(int i = 0 ; i < m ; i++)
        {
            if(grid[i][n-1] == 1 && visited.find({i,n-1}) == visited.end())
            {
                dfs(i , n - 1 , grid , visited) ;
            }
        }

        // for first row 
        for(int i = 0 ; i < n ; i++)
        {
            if(grid[0][i] == 1 && visited.find({0,i}) == visited.end())
            {
                dfs( 0 , i , grid , visited) ;
            }
        }

        // for last row 
        for(int i = 0 ; i < n ; i++)
        {
            if(grid[m-1][i] == 1 && visited.find({m-1,i}) == visited.end())
            {
                dfs( m - 1 , i , grid , visited) ;
            }
        }
        
        int count = 0 ;
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == 1 && visited.find( {i,j} ) == visited.end())
                {
                    count++ ;
                }
            }
        }
        return count;
    }
    void dfs(int i , int j , vector<vector<int>> &grid , 
                set<pair<int,int>> &visited) 
    {
        int m = grid.size() ;
        int n = grid[0].size() ;
        if(i < 0 || j < 0 || i >= m || j >= n)
        {
            return ;
        }


        if(grid[i][j] == 0 || visited.find({i , j}) != visited.end())
        {
            return ;
        }

        visited.insert( { i , j} ) ;

        dfs( i , j + 1 , grid , visited);
        dfs( i , j - 1 , grid , visited);
        dfs( i + 1 , j , grid , visited);
        dfs( i - 1 , j , grid , visited);
    }
};