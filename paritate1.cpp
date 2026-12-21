#include<iostream>

using namespace std;

int main()
{
	int n, par = 0;
	cin >> n;

	for(int i = 0; i < n; i++)
	{
		long long int nr;
		cin >> nr;

		if(nr % 2)
			par++;
		else
			par--;
	}

	if(par < 0)
		par = -par;

	cout << par;

	return 0;
}
