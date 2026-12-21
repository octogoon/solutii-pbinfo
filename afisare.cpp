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
		
		if(i % 2)
			cout << sir[i] << ' ';
	}

	cout << endl;
	int start;
	
	if(n % 2)
		start = n - 1;
	else
		start = n - 2;

	for(int i = start; i >= 0; i = i - 2)
	{
		cout << sir[i] << ' ';
	}
	
	return 0;
}
