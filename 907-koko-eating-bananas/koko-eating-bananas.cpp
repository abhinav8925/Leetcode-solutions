class Solution {
public:
    bool f(int mid, vector<int> &piles, int h){
        long long int cnt = 0;
        for(int i=0;i<piles.size();i++){
            cnt += (piles[i] + (long long) mid-1) / mid;
        }

        return cnt <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans = INT_MAX;
        int n = piles.size();
        int low = 1,high = *max_element(piles.begin(),piles.end());

        while(low <= high){

            int mid = (low+high)/2;

            if(f(mid,piles,h)){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ans;
    }
};