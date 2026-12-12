class NumArray {
    vector<int> nums;
    vector<int> prefix;

public:
    NumArray(vector<int>& arr) {
        nums = arr;
        int n = nums.size();
        prefix.resize(n);
        prefix[0] = nums[0];
        for (int i = 1; i < n; ++i)
            prefix[i] = prefix[i - 1] + nums[i];
    }

    int sumRange(int l, int r) {
        if (l == 0)
            return prefix[r];
        return prefix[r] - prefix[l - 1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */