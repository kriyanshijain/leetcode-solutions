class Solution {
public:
    vector<int> runningSum(vector<int>& nums) 
      {
        int sum=0;
        int n = nums.size();
        vector<int> resultSum(n);
        for(int i=0;i<n;i++){
            sum=sum+nums[i];
            resultSum[i]=sum;
        }
     return resultSum;
      }  
      

    
};