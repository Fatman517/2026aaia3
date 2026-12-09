//week-2.cpp leetcode math 第三題
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5 = 0, d10 = 0, d20 = 0;//攤販手上的零錢 空空的
        for(int b : bills){//進階的for迴圈
            if(b==5){//客人拿到5元鈔
                d5 ++;//得到1張5元鈔
            } else if (b==10){//客人拿10元鈔
                d10 ++;//拿到1張10元鈔
                //有零錢，就順利找零錢 沒有零錢 就失敗
                if(d5>0) d5 --;//有5元鈔 就用掉1張
                else return false; //時麼!!  沒有錢可以找零 失敗
            }else if (b==20){
                d20 ++;
                //
                if(d10>0 && d5>0){
                    d10--;
                    d5--;
                }else  if(d5>=3) d5 = d5 - 3;
                else  return false;
            }
        }
        return true;
    }
};
