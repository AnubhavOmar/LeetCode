// Solution of LeetCode Problem
// 1992. Find All Groups of Farmland
// Solution in CPP

// Approach - 1
// Using DFS with In-Place Marking
// Time Complexity: O(m * n) - Scans the grid and visits each farmland cell once
// Space Complexity: O(m * n) - Recursive DFS stack can grow to the number of grid cells
class Solution {
public:
    void dfs(vector<vector<int>>& land, int i, int j, int& maxRow, int& maxCol) {

        int m = land.size();
        int n = land[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n ||
            land[i][j] == 0 || land[i][j] == -1)
            return;

        land[i][j] = -1;

        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        dfs(land, i + 1, j, maxRow, maxCol);
        dfs(land, i - 1, j, maxRow, maxCol);
        dfs(land, i, j + 1, maxRow, maxCol);
        dfs(land, i, j - 1, maxRow, maxCol);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {
                    int maxRow = i;
                    int maxCol = j;

                    dfs(land, i, j, maxRow, maxCol);

                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};


// Approach - 2
// Using DFS with a Visited Set
// Time Complexity: O(m * n * log(m * n)) - Visits farmland cells with logarithmic set operations
// Space Complexity: O(m * n) - Stores component cells in a set and uses recursive DFS stack space
class Solution5 {
public:
    void dfs(vector<vector<int>>& land, int i, int j, set<pair<int,int>>& visited) 
    {

        int m = land.size();
        int n = land[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n ||
            land[i][j] == 0 || land[i][j] == -1)
        {
            return;
        }

        land[i][j] = -1;
        visited.insert({i, j});

        dfs(land, i + 1, j, visited);
        dfs(land, i - 1, j, visited);
        dfs(land, i, j + 1, visited);
        dfs(land, i, j - 1, visited);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) 
        {
            for (int j = 0; j < n; j++) 
            {

                if (land[i][j] == 1) {
                    set<pair<int,int>> visited;

                    dfs(land, i, j, visited);

                    int maxRow = i;
                    int maxCol = j;

                    for (auto p : visited) {
                        maxRow = max(maxRow, p.first);
                        maxCol = max(maxCol, p.second);
                    }

                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};


// Approach - 3
// Using DFS with In-Place Marking
// Time Complexity: O(m * n) - Scans the grid and visits each farmland cell once
// Space Complexity: O(m * n) - Recursive DFS stack can grow to the number of grid cells
class Solution4 {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() ;
        int n = land[0].size() ;

        vector<vector<int>> ans ;
        
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(land[i][j] == 1)
                {
                    vector<int>vec (4 ,0);
                    // these variable will find the bottom right corner's
                    int x = INT_MIN ;
                    int y = INT_MIN ;

                    dfs(i , j , land , x , y) ;

                    
                    vec[0] = i ;
                    vec[1] = j ;
                    vec[2] = x ;
                    vec[3] = y ;
                    ans.push_back(vec);
                }
            }
        }

        return ans;
    }
    void dfs(int i  , int j , vector<vector<int>> & land , int & x , int & y) 
    {
        if( i < 0 || j < 0 || 
                i >= land.size() || j >= land[0].size() ||
                    land[i][j] == 0 || land[i][j] == -1 ) 
        {
            return ;
        }

        x = max( x , i) ;
        y = max( y , j) ;

        land[i][j] = -1 ;

        dfs(i + 1 , j  , land , x , y) ; 
        dfs(i - 1 , j  , land , x , y) ; 
        dfs(i , j + 1  , land , x , y) ; 
        dfs(i , j - 1  , land , x , y) ; 

    }
};


// Approach - 4
// Using DFS with a Global Visited Set
// Time Complexity: O(m * n * log(m * n)) - Visits farmland cells with logarithmic set operations
// Space Complexity: O(m * n) - Stores visited cells and uses recursive DFS stack space
class Solution3 {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() ;
        int n = land[0].size() ;

        vector<vector<int>> ans ;
        
        set<pair<int,int>>visited ;

        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(land[i][j] == 1)
                {
                    vector<int>vec (4 ,0);
                    // these variable will find the bottom right corner's
                    int x = INT_MIN ;
                    int y = INT_MIN ;

                    dfs(i , j, visited , land , x , y) ;

                    
                    vec[0] = i ;
                    vec[1] = j ;
                    vec[2] = x ;
                    vec[3] = y ;
                    ans.push_back(vec);
                }
            }
        }

        return ans;
    }
    void dfs(int i  , int j , set<pair<int,int>> & visited , vector<vector<int>> & land , int & x , int & y) 
    {
        if( i < 0 || j < 0 || 
                i >= land.size() || j >= land[0].size() ||
                    land[i][j] == 0 || land[i][j] == -1 ) 
        {
            return ;
        }
        if( visited.find({i,j}) != visited.end() )
        {
            // if node is already visited 
            return ;
        }

        visited.insert({i,j}) ;

        x = max( x , i) ;
        y = max( y , j) ;

        land[i][j] = -1 ;

        dfs(i + 1 , j , visited , land , x , y) ; 
        dfs(i - 1 , j , visited , land , x , y) ; 
        dfs(i , j + 1 , visited , land , x , y) ; 
        dfs(i , j - 1 , visited , land , x , y) ; 

    }
};


// Approach - 5
// Using DFS with a Component Visited Set
// Time Complexity: O(m * n * log(m * n)) - Visits farmland cells with logarithmic set operations
// Space Complexity: O(m * n) - Stores component cells in a set and uses recursive DFS stack space
class Solution2 {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() ;
        int n = land[0].size() ;

        vector<vector<int>> ans ;
        
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(land[i][j] == 1)
                {
                    set<pair<int,int>>visited ;

                    vector<int>vec (4 ,0);
                    // these variable will find the bottom right corner's
                    int x = INT_MIN ;
                    int y = INT_MIN ;

                    dfs(i , j, visited , land , x , y) ;

                    
                    vec[0] = i ;
                    vec[1] = j ;
                    vec[2] = x ;
                    vec[3] = y ;
                    ans.push_back(vec);
                }
            }
        }

        return ans;
    }
    void dfs(int i  , int j , set<pair<int,int>> & visited , vector<vector<int>> & land , int & x , int & y) 
    {
        if( i < 0 || j < 0 || 
                i >= land.size() || j >= land[0].size() ||
                    land[i][j] == 0 || land[i][j] == -1 ) 
        {
            return ;
        }
        if( visited.find({i,j}) != visited.end() )
        {
            // if node is already visited 
            return ;
        }

        visited.insert({i,j}) ;

        x = max( x , i) ;
        y = max( y , j) ;

        land[i][j] = -1 ;

        dfs(i + 1 , j , visited , land , x , y) ; 
        dfs(i - 1 , j , visited , land , x , y) ; 
        dfs(i , j + 1 , visited , land , x , y) ; 
        dfs(i , j - 1 , visited , land , x , y) ; 

    }
};

// Approach - 6
// Using DFS with a Visited Set and Component Scan
// Time Complexity: O(m * n * log(m * n)) - Uses set operations during traversal and scans each component set
// Space Complexity: O(m * n) - Stores component cells in a set and uses recursive DFS stack space
class Solution1 {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() ;
        int n = land[0].size() ;

        vector<vector<int>> ans ;
        
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(land[i][j] == 1)
                {
                    set<pair<int,int>>visited ;

                    dfs(i , j, visited , land) ;

                    vector<int>vec (4 ,0);
                    int x = INT_MIN ;
                    int y = INT_MIN ;
                    for(auto a : visited)
                    {
                        x = max(x , a.first);
                        y = max(y , a.second) ;
                    }
                    vec[0] = i ;
                    vec[1] = j ;
                    vec[2] = x ;
                    vec[3] = y ;
                    ans.push_back(vec);
                }
            }
        }

        return ans;
    }
    void dfs(int i  , int j , set<pair<int,int>> & visited , vector<vector<int>> & land) 
    {
        if( i < 0 || j < 0 || 
                i >= land.size() || j >= land[0].size() ||
                    land[i][j] == 0 || land[i][j] == -1 ) 
        {
            return ;
        }
        if( visited.find({i,j}) != visited.end() )
        {
            // if node is already visited 
            return ;
        }

        visited.insert({i,j}) ;

        land[i][j] = -1 ;

        dfs(i + 1, j , visited , land) ; 
        dfs(i - 1, j , visited , land) ; 
        dfs(i , j + 1 , visited , land) ; 
        dfs(i , j - 1 , visited , land) ; 

    }
};
