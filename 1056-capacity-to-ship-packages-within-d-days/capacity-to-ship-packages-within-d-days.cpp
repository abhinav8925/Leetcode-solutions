class Solution {
public:
    bool f(int mid, vector<int> &weights, int days){
        int sum = 0,cnt=1;
        for(int i=0;i<weights.size();i++){
            if(cnt > days)  return false;
            if(sum + weights[i] <= mid){
                sum += weights[i];
            }else{
                cnt++;
                sum = weights[i];
            }
        }

        return cnt <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();

        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(),weights.end(),0);

        int ans = INT_MAX;
        while(low <= high){

            int mid = (low+high)/2;

            if(f(mid,weights,days)){
                ans = mid;
                high = mid-1;
            }else
                low = mid+1;
        }

        return ans;
    }
};