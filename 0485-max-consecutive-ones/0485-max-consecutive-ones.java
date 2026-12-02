class Solution {
    public int findMaxConsecutiveOnes(int[] nums) {
        int maxone=0;
        int currone=0;
        for(int j=0;j<nums.length;j++){
            if(nums[j]==1){
                currone++;
            }
            else{
                maxone=Math.max(maxone,currone);
                currone=0;
            }
        }
        maxone=Math.max(maxone,currone);
        return maxone;
    }
}