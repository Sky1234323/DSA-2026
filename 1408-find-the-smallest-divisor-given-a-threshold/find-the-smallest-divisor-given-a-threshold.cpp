class Solution {
public:
    int mx(vector<int>& arr , int n) {
        int maximum = INT32_MIN;
        for(int i=0; i<n; i++) {
            maximum = max(arr[i] , maximum);
        }
        return maximum;
    }

    int SumOfDivisors(vector<int>& arr , int divisor) {
        int sum = 0;

        for(int i=0; i<arr.size(); i++) {
            sum += ( (arr[i] + divisor - 1) / divisor ); // ceil division
        }

        return sum;
    }
    int smallestDivisor(vector<int>& arr, int threshold) {
        if(arr.size() > threshold) return -1;
        
        int low = 1 , high = mx(arr , arr.size());
        int ans = -1;

        while(low <= high) {
            int mid = (low + high) / 2;
            int sum = SumOfDivisors(arr , mid);

            if(sum <= threshold) {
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