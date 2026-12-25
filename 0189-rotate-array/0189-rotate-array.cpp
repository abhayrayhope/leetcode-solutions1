class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int l = nums.size();
        if(l == 0) return;

        int x = k % l;
        if(x == 0) return;

        vector<int> temp(x);

        for(int i = 0; i < x; i++) {
            temp[i] = nums[i + (l-x)];
        }

        for(int i = l-1; i >= x; i--) {
            nums[i] = nums[i-x];
        }

        for(int i = 0; i < x; i++) {
            nums[i] = temp[i];
        }
    }
};