class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        priority_queue<pair<int,int>>q;
        priority_queue<int,vector<int>,greater<int>>q1;
        for(int i=0;i<n;i++)
        {
            q.push({efficiency[i],speed[i]});
        }
        long long res=0;
        long long totalspeed=0;

       while(!q.empty())
       {
          if(q1.size()==k)
          {
             int x=q1.top();
             q1.pop();
             totalspeed-=x;
          }
          auto x=q.top();
          long long a=x.first;
          long long b=x.second;
          q.pop();
           totalspeed+=b;
           q1.push(b);
           res=max(res,totalspeed*a);
       }
        return res%1000000007;
    }
};