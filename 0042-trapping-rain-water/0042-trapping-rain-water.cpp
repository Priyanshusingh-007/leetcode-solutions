class Solution {
public:
    vector <int> leftMaxArray(vector <int > & height,int &n){
        vector <int> leftMax(n);
        leftMax[0]=height[0];
        for(int i=1;i<n;i++){
            if(leftMax[i-1]<height[i]){
                leftMax[i]=height[i];
            }else{
                leftMax[i]=leftMax[i-1];
            }
        }
        return leftMax;

    }
    vector <int> rightMaxArray(vector <int > & height,int &n){
        vector <int> rightMax(n);
        rightMax[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--){
            if(rightMax[i+1]<height[i]){
                rightMax[i]=height[i];
            }else{
                rightMax[i]=rightMax[i+1];
            }
        }
        return rightMax;

    }
    int trap(vector<int>& height) {
        int n=height.size();
        vector <int> leftMax=leftMaxArray(height,n);
        vector <int> rightMax=rightMaxArray(height,n);
        int sum =0;
        for (int i=0;i<n;i++){
            int width =1;
            int n=min(leftMax[i],rightMax[i])-height[i];
            sum+=(n*width);
        }
        return sum;
    }
};