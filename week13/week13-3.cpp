///week13-3.cpp 學習計畫math第八題
///leetcode 50. Pow(x, n)
class Solution {
public:///陷阱四：int有最大範圍，-2147483648轉正，會爆炸，改用［很長、很長］的整數
    double myPow(double x,long long int n) {
        cout<<"現在的x:"<<x<<"跟n:"<<n<<"\n";
        if(n==0)return 1;
        ///陷阱二：n有負的(╬ﾟдﾟ)(╬ﾟдﾟ)
        if(n<0)return 1/myPow(x,-n);///負負得正
        double half= myPow(x,n/2);///用［函式呼叫函式］來解這題
        if (n%2==0) return half * half;
        else return half * x * half;
        ///陷阱一：竟然有小數點(#`Д´)ﾉ
        ///double ans=1;//int ans=1;//錯誤的寫法，寫一次
        ///陷阱三：n有可能超級大-1000000000......1000000000ヽ(#`Д´)ﾉ
        ///for(int i=0;i<n;i++){//錯誤的寫法，寫一次
        ///    ans=ans*x//錯誤的寫法，寫一次
        ///}//錯誤的寫法，寫一次
        ///return ans;//錯誤的寫法，寫一次
    }
};
