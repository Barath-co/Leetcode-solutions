class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxx = INT_MIN;

        for(int i = 0; i < piles.size(); i++) {
            maxx = max(piles[i], maxx);
        }

        int i = 1;
        int ans = 0;

        while(i <= maxx) {

            int mid = i + (maxx - i) / 2;
            long long sum = 0;

            for(int j = 0; j < piles.size(); j++) {
                sum += ceil((double)piles[j] / mid);
            }

            if(sum > h) {
                i = mid + 1;
            }
            else {
                maxx = mid - 1;
                ans = mid;
            }
        }

        return ans;
    }
};