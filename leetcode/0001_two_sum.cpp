#include <iostream>
#include <unordered_map>
#include <vector>

// https://leetcode.com/problems/two-sum/
// Find two distinct positions whose values add up to target.
class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<long long, int> seen;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            long long needed = static_cast<long long>(target) - nums[i];
            auto match = seen.find(needed);
            // Search before inserting so we never use the same position twice.
            if (match != seen.end()) return {match->second, i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    auto check = [](std::vector<int> values, int target, std::vector<int> expected) {
        return Solution{}.twoSum(values, target) == expected;
    };
    if (!check({2, 7, 11, 15}, 9, {0, 1}) ||
        !check({3, 2, 4}, 6, {1, 2}) ||
        !check({3, 3}, 6, {0, 1}) ||
        !check({-4, 8, 1}, -3, {0, 2}) ||
        !check({5}, 10, {})) {
        std::cerr << "Two Sum test failed\n";
        return 1;
    }
    std::cout << "All five Two Sum examples passed.\n";
}
