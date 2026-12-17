///week-14-2_hard.cpp SOIT108_Advance_009B
#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	///遇到負的 負負得正
	if (n<0) n = -n;
	int ans=0;
	while(n>0){
		ans=n%10;
		n=n/10;
	}
	cout<<ans<<"\n";
}
