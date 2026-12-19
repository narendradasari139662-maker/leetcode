#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 1) {
            return;
        }

   
        int pivot = n - 2;
        while (pivot >= 0 && nums[pivot] >= nums[pivot + 1]) {
            --pivot;
        }

      
        if (pivot >= 0) {
            int swapIdx = n - 1;
            while (swapIdx > pivot && nums[swapIdx] <= nums[pivot]) {
                --swapIdx;
            }
            swap(nums[pivot], nums[swapIdx]);
        }

        
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};