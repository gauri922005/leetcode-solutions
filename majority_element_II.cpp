class Solution {
public:
    //extended boye moore voting algorithm
    vector<int> majorityElement(vector<int>& nums) {
        //onlt 2 candidate because ther can only be atmost 2 elements in an array that are >n/2
        int candidate1=0;
        int candidate2=0;
        int counto=0;
        int count=0;
        //this will see who are possible candidates ie who survived cancellation process not thier frequencies
        for(int i=0;i<nums.size();i++){
            //this count will also -- so it is not frequency
            if(nums[i]==candidate1){
                counto++;
            }
            else if(nums[i]==candidate2){
                count++;
            }
            else if(counto==0){
                candidate1=nums[i];
                counto++;
            }
            else if(count==0){
                candidate2=nums[i];
                count++;
            }
            else{
                counto--;
                count--;
            }
        } 
        counto=0;
        count=0;
        vector<int>res;
        //this will count thier frequencies the count here are the frequencies for finding >n/3 frequency candidate
        for(int i=0;i<nums.size();i++){
            if(nums[i]==candidate1){
                counto++;
            }
            else if(nums[i]==candidate2){
                count++;
            }
        }
        int n=nums.size();
        if(counto>n/3){
            res.push_back(candidate1);
        }
        if(count>n/3){
            res.push_back(candidate2);
            
        }
        return res;
        
    }
};
