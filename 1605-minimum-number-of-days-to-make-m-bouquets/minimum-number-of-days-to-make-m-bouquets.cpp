class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int min = *min_element(bloomDay.begin(), bloomDay.end());
        int max = *max_element(bloomDay.begin(), bloomDay.end());

        if(1LL * m * k > n){
            return -1;
        }

        while(min < max){
            int mid = min + (max - min) / 2;
            int bou = 0;
            int adj = 0;

            for(int day: bloomDay){
                if(day <= mid){
                    adj++;
                    if(adj == k){
                        bou++;
                        adj = 0;
                    }
                }
                else{
                    adj = 0;
                }
            }

            if(bou >= m){
                max = mid;
            }
            else{
                min = mid + 1;
            }
            
        }

        return min;
    }
};