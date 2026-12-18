
class Solution {
public:
    vector<int> Pse(vector<int> &nums, int n) {
        vector<int> ans(n, -1);
        stack<int> st;

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[i] <= nums[st.top()])
                st.pop();

            if(st.empty())
                ans[i] = -1;
            else
                ans[i] = st.top();

            st.push(i);
        }

        return ans;
    }

    vector<int> Nse(vector<int> &nums, int n) {
        vector<int> ans(n, n);
        stack<int> st;

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[i] < nums[st.top()])
                st.pop();

            if(st.empty())
                ans[i] = n;
            else
                ans[i] = st.top();

            st.push(i);
        }

        return ans;
    }

    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        vector<int> pse = Pse(arr, n);
        vector<int> nse = Nse(arr, n);

        long long sum = 0;
        const int mod = 1e9+7;

        for(int i = 0; i < n; i++) {
            long long left = i - pse[i];
            long long right = nse[i] - i;

            long long contribution = (left * right % mod * arr[i]) % mod;

            sum = (sum + contribution) % mod;
        }

        return sum;
    }
};
