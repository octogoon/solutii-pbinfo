#include<iostream>

using namespace std;

int main()
{
	long long int a, b, r, p;
	cin >> a >> b;
	p = a * b;

	while(b)
	{
		r = a % b;
		a = b;
		b = r;
	}

	cout << p / a;

	return 0;
}
