class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int unique=1;
        int index =0;
        for(int i =1; i<n ; i++){
            if(nums[i]!=nums[i-1]){
                nums[index+1]=nums[i];
                unique++;
                index++;
            }
        }
        return unique;
    }
};