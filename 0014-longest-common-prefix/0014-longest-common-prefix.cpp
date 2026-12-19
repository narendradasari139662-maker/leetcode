#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        for (int col = 0; col < static_cast<int>(strs[0].size()); ++col) {
            char targetChar = strs[0][col];

            for (int row = 1; row < static_cast<int>(strs.size()); ++row) {
                
                if (col >= static_cast<int>(strs[row].size()) || strs[row][col] != targetChar) {
                    return strs[0].substr(0, col);
                }
            }
        }

        return strs[0];
    }
};