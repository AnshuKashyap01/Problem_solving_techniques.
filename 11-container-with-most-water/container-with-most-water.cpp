class Solution {
public:
    int maxArea(vector<int>& height) {
        int area =INT_MIN;
        int j = height.size()-1;
        int i = 0 ;
        while(i<j){

                area = max(area,(j-i)*min(height[j],height[i]));
                if(height[i]<height[j]) i++;
                else j--;
        
        
        }

        return area;
        
    }
};