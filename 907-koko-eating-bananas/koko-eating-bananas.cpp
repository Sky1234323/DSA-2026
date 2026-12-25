class Solution {
public:
    long long requiredBanana(vector<int>& arr, int h) {
        long long totalHours = 0;

        for(int i = 0; i < arr.size(); i++) {
            totalHours += (arr[i] + h - 1) / h;
        }

        return totalHours;
    }

    int minEatingSpeed(vector<int>& arr, int h) {
        int mx = arr[0];
        for(int i=0; i<arr.size(); i++) {
            mx = max(mx , arr[i]);
        }

        int low = 1 , high = mx , ans = -1;

        while(low <= high) {
            int mid = (low + high) / 2;
            long long requiredHours = requiredBanana(arr , mid);

            if(requiredHours <= h) {
                ans =  mid;
                high = mid - 1;
            }
            else if(requiredHours > h) {
                low = mid + 1;
            }
        }

        return ans;
    }
};