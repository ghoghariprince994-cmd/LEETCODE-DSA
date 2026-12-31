class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool>is(rooms.size(),false);
       queue<int>q;
       q.push(0);
       is[0]=true;
       while(!q.empty())
       {
          int x=q.front();
          q.pop();
          auto e=rooms[x];
          for(auto x:e)
          {
               if(!is[x])
               {
                  q.push(x);
                  is[x]=true;
               }
          }
       }
       for(auto x:is)
       {
        if(x==false)return false;
       }
       return true;
    }
};