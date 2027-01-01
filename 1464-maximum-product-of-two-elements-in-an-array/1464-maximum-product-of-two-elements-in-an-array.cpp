class Solution {
public:
    int maxProduct(vector<int>& nums) {
          int maxi = nums[0];
        int second = nums[1];

        if(second > maxi)
            swap(maxi, second);

        for(int i = 2; i < nums.size(); i++)
        {
            if(nums[i] > maxi)
            {
                second = maxi;
                maxi = nums[i];
            }
            else if(nums[i] > second)
            {
                second = nums[i];
            }
        }

        return (maxi - 1) * (second - 1);
        
    }
};