class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());

        while(left < right){
            int mid = left + (right - left) / 2;

            long long sum = 0;
            for(int i : piles){
                sum += (static_cast<long long>(i) + mid - 1) / mid;
            }

            if(sum <= h){
                right = mid;
            }
            else{
                left = mid + 1;
            }
        }

        return left;
    }
};