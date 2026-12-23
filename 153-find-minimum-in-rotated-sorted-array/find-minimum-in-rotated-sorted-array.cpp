class Solution {
public:
    int findMin(vector<int>& arr) {
        int low = 0 , high = arr.size() - 1 , mn = INT32_MAX;

        while(low <= high) {
            int mid = (low + high) / 2;
            
            if(arr[low] <= arr[mid]) {
                mn = min(mn , arr[low]);
                low = mid + 1;
            }
            else{
                mn = min(mn , arr[mid]);
                high = mid - 1;
            }
        }
        return mn;
    }
};