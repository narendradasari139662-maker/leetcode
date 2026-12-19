#include <vector>

using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

       
        int writeIdx = 0;

        for (int readIdx = 1; readIdx < static_cast<int>(nums.size()); ++readIdx) {
            if (nums[readIdx] != nums[writeIdx]) {
                ++writeIdx;
                nums[writeIdx] = nums[readIdx];
            }
        }

       
        return writeIdx + 1;
    }
};