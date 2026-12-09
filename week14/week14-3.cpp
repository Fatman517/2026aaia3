//week14-3.cpp
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //ex. 90,8,7,6,4,5,4
        sort(nums.begin(),nums.end());//小到大排好(但需要大到小)
        int N = nums.size();//陣列大小
        for (int i=N-1; i>=2; i--){//一次檢查三個編 所以要調整範圍i>=2
            if(nums[i] < nums[i-1] + nums[i-2]){//大邊<中編+小編
                return nums[i] + nums[i-1] + nums[i-2]; 三個編加起來的周長
            }//兩邊相加 大於最大邊 就是三角形 找到答案了
        }
        return 0; // 沒找到答案
    }
};
