class Solution {
public:
    void sortColors(vector<int>& nums) {
        int countzero=0,countone=0,counttwo=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
              countzero++;

            }
            else if(nums[i]==1)
            countone++;
            else if(nums[i]==2)
            counttwo++;
        }
        int i=0;
        while(countzero>0)
        {
            nums[i]=0;
            i++;
            countzero--;
        }
        
        while(countone>0)
        {
            nums[i]=1;
            i++;
            countone--;
        }
        
        while(counttwo>0)
        {
            nums[i]=2;
            i++;
            counttwo--;
        }
    
    }
};