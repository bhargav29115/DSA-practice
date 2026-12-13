#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;

        for (int i = 0; i <= n; i++) {
            sum += i;
        }

        int vectorsum = 0;
        for (int i = 0; i < n; i++) {
            vectorsum += nums[i];
        }

        return sum - vectorsum;
    }
};

int main() {
    vector<int> nums = {3, 0, 1};

    Solution obj;
    int ans = obj.missingNumber(nums);

    cout << "Missing Number: " << ans << endl;

    return 0;
}