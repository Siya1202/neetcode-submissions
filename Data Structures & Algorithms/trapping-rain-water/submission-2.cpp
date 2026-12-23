class Solution {
public:
    int trap(vector<int>& height) {
        int left=0;
        int rigth=height.size()-1;
        int water=0;
        int lftmax=0;
        int rghtmax=0;
        while(left<right){
            if(height[left]<height[right]){
                lftmx=max(lftmax,height[left]);
                water+=lftmax-height[left];
            }
            else{
                rghtmx=max(rghtmax,height[right]);
                water+=rghtmax-height[right];
            }
        }
        return water;
    }
};
