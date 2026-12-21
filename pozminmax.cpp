#include<iostream>

using namespace std;

int main()
{
	int n, nr,  min = 1000000, max = 0, imin, imax;
	cin >> n;

	for(int i = 0; i < n; i++)
	{
		cin >> nr;
		
		if(nr >= max)
		{
			max = nr;
			imax = i + 1;
		}

		if(nr <= min)
		{
			min = nr;
			imin = i + 1;
		}
	}

	cout << imin << ' ' << imax;
	
	return 0;
}
