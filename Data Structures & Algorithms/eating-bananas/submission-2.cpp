class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // min k speed is 1 which is our left ptr
        int l = 1;
        // max k speed is largest pile size in piles
        int r = *max_element(piles.begin(), piles.end());
        int res = r;

        while(l <= r) {
            // get middle value k
            int k = (l + r) / 2;

            long long totalTime = 0;
            for(auto& p : piles) {
                // tally hours per pile at k speed
                totalTime += ceil(static_cast<double>(p) / k);
            }
            if(totalTime <= h) {
                res = k;
                r = k - 1;
            } else {
                l = k + 1;
            }
        }
        return res;
    }
};
