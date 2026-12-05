class Solution {
public:
    bool f(int mid, int m, int k, vector<int> &bloom){

        int bouq = 0;
        int cnt = 0;
        int n = bloom.size();

        for(int i=0;i<n;i++){
            if(bloom[i] <= mid){
                bouq ++;
            }else{
                bouq=0;
            }
            if(bouq == k){
                cnt++;
                bouq=0;
            }
        }

        return cnt >= m;
    }
    int minDays(vector<int>& bloom, int m, int k) {
        
        int n = bloom.size();

        if(1LL * m * k > n)
            return -1;

        int low = *min_element(bloom.begin(),bloom.end());
        int high = *max_element(bloom.begin(),bloom.end());

        int ans = high;

        while(low <= high){
            int mid = (low + high)/2;

            if(f(mid,m,k,bloom)){
                ans = mid;
                high = mid-1;
            }else
                low = mid+1;
        }
        return ans;
    }

};