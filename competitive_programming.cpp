#include <bits/stdc++.h>
using namespace std;

const int N = 1e7+10;
vector<bool> isPrime(N,1);


void preComputation(){

	isPrime[0] = isPrime[1] = false;

	for(int i=2; i<N; i++)
	{
		if(isPrime[i]==true)
		{
			for(int j = i; j<N; j+=i)
			{
				isPrime[j] = false;
			}
		}
	}
}

int main(){
	preComputation();

	int q;

	cin>>q;

	while(q--){
		int n;
		cin>>n;

		if(isPrime[n])
		{
			cout<<n<<" is a prime number"<<endl;
		}
		else
		{
			cout<<n<<" is not an prime number"<<endl;
		}
	}

	return 0;
}
