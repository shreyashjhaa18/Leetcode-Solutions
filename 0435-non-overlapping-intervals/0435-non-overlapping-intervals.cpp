#include <vector>
#include <algorithm>

class Solution {
public:
    int eraseOverlapIntervals(std::vector<std::vector<int>>& intervals) {
        if (intervals.empty()) return 0;
        
        
        std::sort(intervals.begin(), intervals.end(), [](const std::vector<int>& a, const std::vector<int>& b) {
            return a[1] < b[1];
        });
        
        int count = 0;
        int prevEnd = intervals[0][1];
        
        
        for (size_t i = 1; i < intervals.size(); ++i) {
            
            if (intervals[i][0] < prevEnd) {
                count++;
            } else {
                
                prevEnd = intervals[i][1];
            }
        }
        
        return count;
    }
};