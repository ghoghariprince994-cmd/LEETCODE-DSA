class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        
        int m=edges.size();
        vector<vector<int>>t(n);
        for(int i=0;i<m;i++)
        {
            int a=edges[i][0];
            int b=edges[i][1];
            t[a].push_back(b);
            t[b].push_back(a);
        }
     queue<int>q;
     q.push(source);
     vector<bool>is(n,false);
     while(!q.empty())
     {
        int x=q.front();
        q.pop();
        
        if(x==destination)
        {
            return true;
        }
     
            auto temp=t[x];
           
             for(auto l:temp)
            {
                 if(!is[l])
           {
               q.push(l);
               is[l]=true;
            }
            }
           
        
     }
     return false;
    }
};