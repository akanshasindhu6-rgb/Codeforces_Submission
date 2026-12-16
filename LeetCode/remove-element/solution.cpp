class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        vector<int>temp(n);
        int index =0;
        int count =0 ;
        for(int i =0 ; i<n ; i++){
            if(nums[i]!=val){
                temp[index]=nums[i];
                count ++;
                index++;
            }
        }
        for(int  i=0 ; i<count ; i++){
            nums[i]=temp[i];
        }
        return count;
    }
};