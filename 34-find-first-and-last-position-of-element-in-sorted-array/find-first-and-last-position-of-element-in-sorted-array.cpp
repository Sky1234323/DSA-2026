class Solution {
public:
    int First(vector<int>& arr , int x , int n) {
        int low = 0  , high = n-1;
        int first = -1;

        while(low <= high) {
            int mid  = (low + high) / 2;

            if(arr[mid] == x) {
                first = mid;
                high = mid - 1;
            }
            else if(arr[mid] < x) low = mid + 1;
            else high = mid - 1;
        }

        return first;
    }

    int Second(vector<int>& arr , int x , int n) {
        int low = 0  , high = n-1;
        int second = -1;

        while(low <= high) {
            int mid  = (low + high) / 2;

            if(arr[mid] == x) {
                second = mid;
                low = mid + 1;
            }
            else if(arr[mid] > x) high = mid - 1;
            else low = mid + 1;
        }

        return second;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans;
        ans.push_back( First(nums , target , nums.size()) );
        ans.push_back( Second(nums , target , nums.size()) );

        return ans;
    }
};