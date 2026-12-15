class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
        int n1 = nums2.size();
        unordered_map<int,int> mp;
        stack<int> st;
        
        for(int i=n1-1;i>=0;i--){
            while(!st.empty() && nums2[i] >= nums2[st.top()])
                st.pop();
            
            if(st.empty())
                mp[nums2[i]] = -1;
            else
                mp[nums2[i]] = nums2[st.top()];
            
            st.push(i);
        }

        vector<int> ans;
        for(int i:nums1)
            ans.push_back(mp[i]);
        
        return ans;
    }
};