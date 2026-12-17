///week15-1.cpp 學習計畫 basic 第9題
///leetcode 1502. Can Make Arithmetic Progression From Sequence
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());///小到大排好

        int N=arr.size();///陣列大小N
        int d=arr[1]-arr[0];///標準的差值
        for(int i=0;i<N-1;i++){///倆倆比較
            int now=arr[i+1]-arr[i];///比較差值
            if (now != d) return false;///不對就失敗
        }
        return true;
    }
};
