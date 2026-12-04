class Solution {
public:
    int missingNumber(vector<int>& nums) {

       /* int n = nums.size();
        vector<int> hash(n + 1, n + 1);

        for(int i=0;i<n;i++){
            hash[nums[i]]=nums[i];
        }
        
        int ind;
        for(int i=0;i<hash.size();i++){
            if(hash[i]==n+1){
                return i;
            }
        }
       return -1;*/

       //USING CONSTANT SPACE 
        //using sum approach concept;

       int n=nums.size();

       int sum=n*(n+1)/2;
       int numsum=0;

       for(int i=0;i<n;i++){
        numsum+=nums[i];
       }

       int dig=sum-numsum;

       return dig;
       
    }
};