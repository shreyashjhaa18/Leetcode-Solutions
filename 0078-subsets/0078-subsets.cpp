class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>> result = {{}}; 
        
        
        for (int num : nums) {
            int currentSize = result.size();
            
            
            for (int i = 0; i < currentSize; i++) {
                vector<int> newSubset = result[i];
                newSubset.push_back(num);
                result.push_back(newSubset);
            }
        }
        
        return result;
    }
};