class Solution {
public:
    // int hammingWeight(int n) {
           
    //     string nums=convertbinary(n);
    //     int count=0;

    //     for(int i=0 ;nums[i]!='\0'; i++){      //optimal approach with extra O(log n) sc

    //         if((n & (1<<i))!=0){               //TC:O(log n)
    //             count++;
    //         }

    //     }

    //     return count;
        
    // }
    // string convertbinary(int n){
    //     string str="";

    //     while(n!=0){
    //         if(n%2==1){
    //             str+='1';
    //         }
    //         else{
    //             str+='0';
    //         }

    //         n=n/2;
    //     }

    //     reverse(str.begin(), str.end());
    //     return str;
    // }
   
    int hammingWeight(int n) {

        int count=0;
        while(n!=0){
            if(n%2==1){
                count++;
            }
            n=n/2;
        }

        return count;
    }

};