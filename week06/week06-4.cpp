// week06-4.cpp 學習計畫 Simulation 第1題
// LeetCode 682. Baseball Game
// 5: 陣列裡 5
// 2: 陣列裡 5 2
// C: 陣列裡 5 (刪掉了最後的2)
// D: 陣列裡 5 10 (把最後的5,變2倍,塞入)
// +: 陣列裡 5 10 15 (最後2個數 5+10變15,塞入)
// 答案是，把所有的數加起來

class Solution {
public:
    int calPoints(vector<string>& operations) {
        // 遇到 Simulation 模擬，就用 for 迴圈，一步步做
        vector<int> a;

        for (string s : operations) {
            if (s == "C") {
                a.pop_back();
            } else if (s == "D") {
                a.push_back(a[a.size()-1] * 2);
            } else if (s == "+") {
                a.push_back(a[a.size()-2] + a[a.size()-1]);
            } else {
                // 有3種方法，可以把 string 變 int 整數

                // 方法1
                // a.push_back(stoi(s));

                // 方法2
                // a.push_back(atoi(s.c_str()));

                // 方法3
                int now;
                stringstream ss(s);
                ss >> now;
                a.push_back(now);
            }
        }

        int ans = 0;

        for (int num : a) {
            ans += num;
        }

        return ans;
    }
};
