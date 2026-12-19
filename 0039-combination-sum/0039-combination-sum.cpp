#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;

      
        sort(candidates.begin(), candidates.end());
        backtrack(candidates, target, 0, current, result);
        return result;
    }

private:
    void backtrack(const vector<int>& candidates, int remaining, int startIdx,
                   vector<int>& current, vector<vector<int>>& result) {
        if (remaining == 0) {
            result.push_back(current);
            return;
        }

        for (int i = startIdx; i < static_cast<int>(candidates.size()); ++i) {
            int val = candidates[i];
            if (val > remaining) {
               
                break;
            }

            current.push_back(val);
          
            backtrack(candidates, remaining - val, i, current, result);
            current.pop_back();
        }
    }
};