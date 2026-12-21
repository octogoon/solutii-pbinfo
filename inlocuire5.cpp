#include<iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;

	for(int i = 0; i < n; i++)
	{
		int nr;
		bool prim = true;
		cin >> nr;

		for(int d = 2; d * d <= nr; d++)
		{
			if(!(nr % d))
			{
				prim = false;
				break;
			}
		}

		if(prim)
			cout << 0 << ' ';
		else
			cout << nr << ' ';
	}

	return 0;
}
