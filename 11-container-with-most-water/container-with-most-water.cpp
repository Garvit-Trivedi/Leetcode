class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int l = 0;
        int r = n -1;
         int area = 0;
        while(l<r){
            int w = r - l;
            // int area = 0;

            int h = min(height[l],height[r]);

            area = max(area , w * h);

            if(height[l] < height[r]){
                l++;
            }else{
                r--;
            }
        }
        return area;
    }
};