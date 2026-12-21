class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size();
        stack<char> st;
        if(k>=n)
            return "0";
        if(k==0)
            return num;

        for(int i=0;i<n;i++){
            while(!st.empty() && k> 0 && st.top() -'0' > num[i]-'0'){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }

        while(k>0){
            k--;
            st.pop();
        }

        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        
        int i = 0;
        string ans2 = "";
        while(i<ans.size() && ans[i] == '0')
            i++;
        
        if(i >= ans.size())
            return "0";
        
        for(int j=i;j<ans.size();j++)
            ans2+=ans[j];
        
        return ans2;

    }
};