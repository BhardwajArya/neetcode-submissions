class Solution {
public:
    long long hoursTaken(int k, vector<int>&piles){
        long long totalTime = 0;
        for (int p : piles) {
            totalTime += ceil(static_cast<double>(p) / k);
        }
        return totalTime;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        int l=1; 
        int r=piles[piles.size()-1];
        int res=r;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(hoursTaken(mid, piles)<=h){
               res=mid;
               r=mid-1;
            }
            else{
                l=mid+1;

            }
        }
        return res;
    }
};
