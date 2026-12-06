class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        /*using hashing concept of unordered set because it hepls in searching whether the element is present or not*/

        unordered_set<int> seen(nums.begin(),nums.end());
        int count;
        int current;
        int maxi=INT_MIN;

        if(nums.size()==0){
            return 0;
        }

        for(auto it: seen){
            count=0;
            if(seen.find(it-1)!=seen.end()){
                continue;
            }
            else{
                current=it;
                count++;

                while(seen.find(current+1)!=seen.end()){
                    current=current+1;
                    count++;
                   
                }
                 maxi=max(maxi,count);
            }
        }

        return maxi;
    }
};