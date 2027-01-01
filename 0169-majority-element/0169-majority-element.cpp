class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //apply moore votin 
        int n=nums.size();
        int count=0;
        int el;
        for(int i=0;i<n;i++){
            if(count==0){
                el = nums[i];
            }
            if(nums[i]==el){
                count++;
            }
            else{
                count--;
            }
        }
        return el;
    }
};