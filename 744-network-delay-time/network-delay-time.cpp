class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<pair<int,int>> adj[n+1];

        for(auto x : times)
        {
            int u = x[0];
            int v = x[1];
            int wt = x[2];

            adj[u].push_back({v, wt});
        }

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > q;

        vector<int> dist(n+1, INT_MAX);

        dist[k] = 0;
        q.push({0, k});

        while(!q.empty())
        {
            auto p = q.top();
            q.pop();

            int d = p.first;
            int u = p.second;

            if(d > dist[u])
                continue;

            for(auto x : adj[u])
            {
                int v = x.first;
                int wt = x.second;

                if(dist[v] > d + wt)
                {
                    dist[v] = d + wt;
                    q.push({dist[v], v});
                }
            }
        }

        int ans = 0;

        for(int i = 1; i <= n; i++)
        {
            if(dist[i] == INT_MAX)
                return -1;

            ans = max(ans, dist[i]);
        }

        return ans;
    }
};