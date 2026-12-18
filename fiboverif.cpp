#include<iostream>

using namespace std;

int main()
{
	int n, nr, fib, ult, aux;
	cin >> n;

	for(int i = 0; i < n; i++)
	{
		cin >> nr;
		fib = 1, ult = 0;

		while(fib < nr)
		{
			aux = ult;
			ult = fib;
			fib += aux;
		}

		if(fib == nr)
			cout << "DA" << endl;
		else
			cout << "NU" << endl;
	}

	return 0;
}
