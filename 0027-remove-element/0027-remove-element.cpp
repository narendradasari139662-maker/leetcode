#include <vector>

using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
       
        int writeIdx = 0;

        for (int readIdx = 0; readIdx < static_cast<int>(nums.size()); ++readIdx) {
            if (nums[readIdx] != val) {
                nums[writeIdx] = nums[readIdx];
                ++writeIdx;
            }
        }

      
        return writeIdx;
    }
};