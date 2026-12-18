#include<iostream>

using namespace std;

int main()
{
	long long int n, nr, d, s = 0;
	bool gasit;
	cin >> n;

	for(int i = 0; i < n; i++)
	{
		gasit = false;
		cin >> nr;
		
		for(d = 2; d * d <= nr; d++)
		{
			if(!(nr % d))
			{
				s += d;
				gasit = true;
				break;
			}
		}

		if(!gasit) s += nr;
	}

	cout << s;

	return 0;
}
