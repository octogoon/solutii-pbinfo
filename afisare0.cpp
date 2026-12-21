#include<iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;
	int sir[n];
	
	for(int i = 0; i < n; i++)
	{
		cin >> sir[i];
	}

	for(int i = 0; i < n; i++)
	{
		if(!(sir[i] % sir[n - 1]))
			cout << sir[i] << ' ';
	}

	return 0;
}
