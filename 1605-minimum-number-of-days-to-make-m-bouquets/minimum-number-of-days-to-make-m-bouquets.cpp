class Solution {
public:
    int mn(vector<int>& arr , int n) {
        int minimum = INT32_MAX;
        for(int i=0; i<n; i++) {
            minimum = min(arr[i] , minimum);
        }
        return minimum;
    }

    int mx(vector<int>& arr , int n) {
        int maximum = INT32_MIN;
        for(int i=0; i<n; i++) {
            maximum = max(arr[i] , maximum);
        }
        return maximum;
    }

    int FindBoquestsCnt(vector<int>& arr , int m , int k , int days) {
        int cnt = 0 , required = 0;

        for(int i=0; i<arr.size(); i++) {
            if(required == m) break;

            if(arr[i] <= days) {
                cnt++;
            }
            else{
                cnt = 0;
            }

            if(cnt == k) {
                required++;
                cnt = 0;
            }
        }

        return required;
    }

    int minDays(vector<int>& arr, int m, int k) {
        int low = mn(arr , arr.size()) , high = mx(arr , arr.size());
        int ans = -1;

        while(low <= high) {
            int mid = (low + high) / 2;
            int value = FindBoquestsCnt(arr , m , k , mid);

            if(value >= m) {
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