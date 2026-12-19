class Solution {
public:
    int trap(vector<int>& height) {
        int l=0,r=height.size()-1;
        int leftmax=height[l],rightmax=height[r];
        int water=0;
        while(l<r)
        {
            if(leftmax<rightmax)
            {
                l++;
                leftmax=max(leftmax,height[l]);
                water  += leftmax-height[l];
            }
            else
            {
                r--;
                rightmax=max(rightmax,height[r]);
                 water += rightmax-height[r];
                
            }
        }
        

            return water;
    }
};
    