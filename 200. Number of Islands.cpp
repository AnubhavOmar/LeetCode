// Solution of LeetCode Problem
// 200. Number of Islands
// Solution in CPP

// Approach - 1
// Using DFS with a Visited Set
// Time Complexity: O(m * n * log(m * n)) - Visits each cell once with set lookups and insertions
// Space Complexity: O(m * n) - Stores visited cells and uses recursive DFS stack space
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        // code here
        if(grid.empty() || grid[0].empty())
        {
             return 0;
        }

        int m = grid.size();
        int n = grid[0].size();
        
        set<pair<int,int>> visited ;
        
        int number_of_island = 0 ;
        
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == '1' && visited.find({i,j}) == visited.end())
                {
                    dfs_explore_connected_islands(i , j , grid , visited);
                    number_of_island++;
                }
            }
        }
        
        return number_of_island ;
    }
    
    void dfs_explore_connected_islands(int i , int j 
    , vector<vector<char>> & grid , set<pair<int,int>> & visited)
    {
        int m = grid.size() ; 
        int n = grid[0].size() ; 
        if( i < 0 || j < 0 || i >= m || j >= n)
        {
            return ;
        }
        if(grid[i][j] != '1' || (visited.find({i,j}) != visited.end()) )
        {
            return ;
        }
        
        visited.insert({i,j}) ;

        dfs_explore_connected_islands(i , j + 1 , grid , visited) ;
        dfs_explore_connected_islands(i , j - 1 , grid , visited) ;
        dfs_explore_connected_islands(i + 1 , j , grid , visited) ;
        dfs_explore_connected_islands(i - 1 , j , grid , visited) ;

    }
};


// Approach - 2
// Using DFS with In-Place Grid Modification
// Time Complexity: O(m * n) - Visits each cell at most once
// Space Complexity: O(m * n) - Recursive DFS stack can grow to the number of grid cells
class Solution1 {
  public:
    int numIslands(vector<vector<char>>& grid) {
        // code here
        if(grid.empty() || grid[0].empty())
        {
             return 0;
        }

        int m = grid.size();
        int n = grid[0].size();

        int number_of_island = 0 ;

        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == '1')
                {
                    dfs_explore_connected_islands(i , j , grid );
                    number_of_island++;
                }
            }
        }

        return number_of_island ;
    }

    void dfs_explore_connected_islands(int i , int j 
    , vector<vector<char>> & grid )
    {
        int m = grid.size() ; 
        int n = grid[0].size() ; 
        if( i < 0 || j < 0 || i >= m || j >= n)
        {
            return ;
        }
        if(grid[i][j] != '1')
        {
            return ;
        }

        grid[i][j] = '#';

        dfs_explore_connected_islands(i , j + 1 , grid ) ;
        dfs_explore_connected_islands(i , j - 1 , grid ) ;
        dfs_explore_connected_islands(i + 1 , j , grid ) ;
        dfs_explore_connected_islands(i - 1 , j , grid ) ;

    }
}; 


// Approach - 3
// Using DFS with a Set of Land Cells
// Time Complexity: O(m * n * log(m * n)) - Builds and explores the land-cell set using logarithmic set operations
// Space Complexity: O(m * n) - Stores land cells in a set and uses recursive DFS stack space
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int row = grid.size();
        int col = grid[0].size();

        int number_of_island = 0 ;

        set<pair<int,int>> st;

        ones_location(grid, st);

        int count  = 0 ;

        for(int i = 0 ; i < row ; i++)
        {
            for(int j = 0 ; j < col ; j++)
            {
                if(st.find({i,j}) != st.end())
                {
                    // if i , j is island so we call the dfs in which we will pass the set and grid which will find and then remove all the 1 island which are connected to that island only then we will incrase the count of island by 1 
                    dfs_explore_all_the_connected_island(i , j , grid , st);
                    number_of_island++;
                }
            }
        }
        return number_of_island ;
    }
    
    void dfs_explore_all_the_connected_island(int i , int j , vector<vector<char>> & grid , set<pair<int,int>> &st)
    {
        if( st.find( {i , j} ) == st.end())
        {
            return ;
        }
        st.erase( {i ,j } ) ;

        dfs_explore_all_the_connected_island(i , j - 1 , grid , st) ;
        dfs_explore_all_the_connected_island(i , j + 1 , grid , st) ;
        dfs_explore_all_the_connected_island(i - 1, j , grid , st) ;
        dfs_explore_all_the_connected_island(i + 1, j , grid , st) ;
    }

    void ones_location(vector<vector<char>>& grid, set<pair<int,int>>& st)
    {
        for(int i = 0; i < grid.size(); i++)
        {
            for(int j = 0; j < grid[i].size(); j++)
            {
                if(grid[i][j] == '1')
                {
                    st.insert({i, j});
                }
            }
        }
    }
};