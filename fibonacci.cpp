#include<iostream>

using namespace std;

int main()
{
	int n, a1 = 0, a2 = 1, aux;
	cin >> n;
	cout << 1 << ' ';

	for(int i = 0; i < n - 1; i++)
	{
		aux = a2;
		a2 += a1;
		cout << a2 << ' ';
		a1 = aux;
	}

	return 0;
}
