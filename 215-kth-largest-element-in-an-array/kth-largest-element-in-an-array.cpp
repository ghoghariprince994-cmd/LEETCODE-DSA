class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>q;
        for(int i=0;i<nums.size();i++)
        {
            q.push(nums[i]);
        }
        int t=1;
        while(t!=k)
        {
            q.pop();
            t++;
        }
        return q.top();
    }
};