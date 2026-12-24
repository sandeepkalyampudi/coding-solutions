#include <bits/stdc++.h> 
long long int sumOrProduct(long long int n, long long int q)
{
	// Write your code here.
	int count=0;
	int product=1;
	int mod=1e9+7;
	if(q==1){
		for(long long i=1;i<=n;i++){
			count+=i;
		}
		return count;
	}else{
		for(long long i=1;i<=n;i++){
			product=(product*i)%mod;
		}
		return product;
	}
}