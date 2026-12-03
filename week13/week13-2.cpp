///week13-2.cpp 學習計畫math第六題
///leetcode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {///a[i]vs.b[j]
        string ans;
        int carry = 0;///進位
        int i = a.length() - 1 ,j = b.length()- 1;///最右邊的個位數a[i]、b[j]
        while(i>=0 || j>=0){///只>=0就可以繼續算
            if(i>=0 && a[i]=='1')carry +=1;
            if(j>=0 && b[j]=='1')carry +=1;

            if(carry%2==1) ans="1"+ans;///2進位的世界有殘留1
            else           ans="0"+ans;///沒有留1，放字母0
            carry = carry/2;
            i--;
            j--;
        }
        if(carry) ans="1"+ans;///離開迴圈後，竟然還有carry
        return ans;
    }
};
