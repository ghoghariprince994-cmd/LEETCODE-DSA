class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>>res;
        priority_queue<pair<float,float>,vector<pair<float,float>>,greater<pair<float,float>>>q;
        for(int i=0;i<points.size();i++)
        {
            float temp=sqrt( points[i][0]* points[i][0] +  points[i][1] * points[i][1]);
            q.push({temp,i});
        }
        int i=0;
        while(i!=k)
        {
       res.push_back(points[q.top().second]);
       q.pop();
       i++;
        }
        return res;
    }
};