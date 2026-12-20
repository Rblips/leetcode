class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
      k=k%n;
      vector<int> temp(n);
      for(int i=0;i<n;i++)
      {
        int newI=(i+k)%n;
       temp[newI]=nums[i]; 
      }
        for(int i=0;i<n;i++)
        {
            nums[i]=temp[i];
        }
    }
};