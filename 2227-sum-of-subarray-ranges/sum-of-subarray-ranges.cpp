class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
    int n = nums.size();

        vector<int> nse(n, n), pse(n, -1);
        vector<int> nge(n, n), pge(n, -1);

        stack<int> st;

       
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            if(!st.empty())
                pse[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

       
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            if(!st.empty())
                nse[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();


        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            if(!st.empty())
                pge[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            if(!st.empty())
                nge[i] = st.top();

            st.push(i);
        }

        long long minSum = 0, maxSum = 0;

        for(int i = 0; i < n; i++) {
            long long left = i - pse[i];
            long long right = nse[i] - i;

            minSum += 1LL * nums[i] * left * right;

            left = i - pge[i];
            right = nge[i] - i;

            maxSum += 1LL * nums[i] * left * right;
        }

        return maxSum - minSum;
    }
};