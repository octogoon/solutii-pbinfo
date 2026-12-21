#include<iostream>

using namespace std;

int main()
{
	int n, par1 = -1, par2;
	cin >> n;
	int sir[1001];

	for(int i = 0; i < n; i++)
	{
		cin >> sir[i];
		
		if(!(sir[i] % 2))
		{
			if(par1 == -1)
				par1 = i;

			par2 = i;
		}
	}

	if(par1 == -1)
	{
		cout << "NU EXISTA";
		return 0;
	}

	long long int suma = 0;

	for(int i = par1; i <= par2; i++)
		suma += sir[i];

	cout << suma;

	return 0;
}
