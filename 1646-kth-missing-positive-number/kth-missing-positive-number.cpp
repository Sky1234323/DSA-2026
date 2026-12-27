class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0 , high = arr.size()-1;

        while(low <= high) {
            int mid = (low + high) / 2;
            int missing = arr[mid] - mid - 1;

            if(missing < k) {
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        return high + 1 + k;
        
    }
};


// arr[high] + more
// missing = (arr[high] - high - 1) , more = k - missing 
// arr[high] + k - (arr[high] - high - 1)

// arr[high] + k - arr[high] + high + 1

// high + 1 + k

// low + k