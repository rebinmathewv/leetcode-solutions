#include <vector>

class Solution {
public:
    int totalHammingDistance(std::vector<int>& nums) {
        int total_distance = 0;
        int n = nums.size();
        
        // Loop through all 32 possible bit positions
        for (int i = 0; i < 32; ++i) {
            int count_ones = 0;
            
            // Count how many numbers have the i-th bit set to 1
            for (int num : nums) {
                count_ones += (num >> i) & 1;
            }
            
            // Numbers with 0 at this bit position
            int count_zeros = n - count_ones;
            
            // Total combinations of mismatched bits at this position
            total_distance += count_ones * count_zeros;
        }
        
        return total_distance;
    }
};

int main() {
    Solution solution;
    
    // Hardcoded input array
    std::vector<int> nums = {4, 14, 2};
    
    // The final answer is saved silently into this variable
    int final_result = solution.totalHammingDistance(nums);
    
    return 0; 
}
