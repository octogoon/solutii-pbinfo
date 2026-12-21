#include<iostream>

using namespace std;

int main()
{
	int n, min = 100000, max = 0, imin, imax;
	cin >> n;
	int sir[1001];

	for(int i = 0; i < n; i++)
	{
		cin >> sir[i];

		if(sir[i] > max)
		{
			max = sir[i];
			imax = i;
		}

		if(sir[i] < min)
		{
			min = sir[i];
			imin = i;
		}
	}

	int start, finish;
	
	if(imin < imax)
	{
		start = imin;
		finish = imax;
	}

	else
	{
		start = imax;
		finish = imin;
	}

	for(int i = start; i <= finish; i++)
		cout << sir[i] << ' ';

	return 0;
}
