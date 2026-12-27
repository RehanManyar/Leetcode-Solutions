class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int LH[1000000];
        int RH[1000000]; 
        LH[0] = height[0];
        RH[n-1]= height[n-1];
        int water = 0;
        for(int i=1; i<n; i++){
            LH[i] = max(LH[i-1], height[i-1]);
            
        }
        for(int i=n-2; i>=0; i--){
            RH[i]= max(RH[i+1], height[i+1]);
        }

        for(int i=0; i<n; i++){
            water += max(0, min(LH[i],RH[i])-height[i]);
        }

        return water;

    }
};