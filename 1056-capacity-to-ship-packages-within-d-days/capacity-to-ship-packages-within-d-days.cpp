class Solution {
public:
    int mx(vector<int>& arr , int n) {
        int maximum = INT32_MIN;
        for(int i=0; i<n; i++) {
            maximum = max(arr[i] , maximum);
        }
        return maximum;
    }

    int sum(vector<int>& arr , int n) {
        int s = 0;
        for(int i=0; i<n; i++) {
            s += arr[i];
        }
        return s;
    }

    int daysRequired(vector<int>& arr, int capacity) {
        int load = 0 , requiredDays = 1;

        for(int i=0; i<arr.size(); i++) {
            if( (load + arr[i]) > capacity) {
                requiredDays++;
                load = arr[i];
            }
            else{
                load += arr[i];
            }
        }

        return requiredDays;
    }

    int shipWithinDays(vector<int>& arr, int days) {
        int low = mx(arr , arr.size()) , high = sum(arr , arr.size());
        int ans = -1;

        while(low <= high) {
            int mid = (low + high) / 2;
            int value = daysRequired(arr , mid);

            if(value <= days) {
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return ans;
    }
};