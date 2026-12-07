class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int i = 1;
        int j = *max_element(piles.begin(), piles.end());
        int rs = j;
        while (i <= j) {
            long long sum = 0;
            int k = i + (j - i) / 2;
            for (int l = 0; l < piles.size(); l++) {
                sum += (piles[l] + k - 1) / k;
            }
            if (sum <= h) {
                rs = k;
                j = k - 1;
            } else {
                i = k + 1;
            }
        }
        return rs;
    }
};

