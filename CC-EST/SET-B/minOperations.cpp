#include <iostream>
#include <vector>
using namespace std;

int minOperations(vector<int>& nums) {
    int count = 0;

    for (int i = 0; i < nums.size() - 1; i++) {
        if (nums[i] >= nums[i + 1]) {
            int diff = (nums[i] - nums[i + 1]) + 1;
            count += diff;
            nums[i + 1] += diff;
        }
    }
    return count;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    cout << minOperations(nums);
    return 0;
}
