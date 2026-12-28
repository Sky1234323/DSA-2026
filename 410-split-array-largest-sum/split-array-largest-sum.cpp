class Solution {
public:
    int mx(vector<int>& arr , int n){
        int m = INT32_MIN;

        for(int i=0; i<n; i++) m = max(m , arr[i]);
        
        return m;
    }

    int sum(vector<int>& arr , int n){
        int s = 0;

        for(int i=0; i<n; i++) s += arr[i];

        return s;
    }

    int CountOfSubarrayForThisSum(vector<int>& arr , int maximumSum) {
        int cntOfSubarrays = 1 , currentSum = 0;

        for(int i=0; i<arr.size(); i++) {
            if(currentSum + arr[i] <= maximumSum) {
                currentSum += arr[i];
            }
            else{
                cntOfSubarrays++;
                currentSum = arr[i];
            }
        } 

        return cntOfSubarrays;
    }

    int splitArray(vector<int>& arr, int k) {
        int low = mx(arr , arr.size()) , high = sum(arr , arr.size());

        while(low <= high) {
            int mid = (low + high) / 2;
            int cntOfSubarrays = CountOfSubarrayForThisSum(arr , mid);

            if(cntOfSubarrays > k) low = mid + 1;
            else high = mid - 1;
        }

        return low;
    }
};