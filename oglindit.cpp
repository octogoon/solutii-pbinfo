#include<iostream>

using namespace std;

int main()
{
	long long int n, ogl = 0;
	cin >> n;

	while(n)
	{
		ogl = ogl * 10 + (n % 10);
		n /= 10;
	}

	cout << ogl;
	return 0;
}
