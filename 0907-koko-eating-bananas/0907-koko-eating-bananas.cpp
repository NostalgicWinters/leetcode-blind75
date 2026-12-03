class Solution {
public:
    long long check(vector<int>& piles, int mid){
        long long count = 0;

        for(int i = 0; i < piles.size(); i++){
            count += (piles[i] + (long long)mid - 1) / mid;
        }

        return count;
    }

    int minEatingSpeed(vector<int>& piles, int h){
        int right = *max_element(piles.begin(), piles.end());
        int left = 1;
        int res = right;

        while(right >= left){
            int mid = left + (right - left) / 2;

            long long count = check(piles, mid);

            if(count > h){
                left = mid + 1;
            }else{
                res = mid;
                right = mid - 1;
            }
        }

        return res;
    }
};