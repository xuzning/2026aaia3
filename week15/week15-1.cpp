//week15-1.cpp 學習計畫 Basic 倒數第三題
// LeetCode 1502. Can Make Arithmetic Progression From Sequence
// 把陣列小到大排好，在檢查兩兩距離是否相同
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
       sort( arr.begin(), arr.end());
       int d = arr[1] - arr[0];
       int N = arr.size();
       for (int i=0; i<N-1; i++){
           int now = arr[i+1] - arr[i];
           if (now !=d) return false;
       }
       return true;
    }
};
