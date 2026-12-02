class Solution {
    public int[] shuffle(int[] nums, int n) {
        int[] ans=new int[2*n];
        int k=0;
        for(int j=0;j<n;j++){
            ans[k]=nums[j];
            ans[k+1]=nums[n+j];
            k=k+2;
        }
        return ans;
    }
}