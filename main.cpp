#include <iostream>
#include <cmath>

const long double pi = 3.141592653589793238462643383279502884197169399375105L;

int lowest = 99733;
int highest = 500000;
// int iterationRange = 50000;

long double closest = 3L;

int a = 1;
int b = 1;

int main()
{
	for (int x = lowest; x < highest; x++)
	{
		for (int y = b; y < highest; y ++)
		{
			long double est = static_cast<long double>(x) / static_cast<long double>(y);
			if (std::abs(pi-est) < std::abs(pi-closest))
			{
				std::cout << x << "/" << y << "=" << est << "\n";
				a = x;
				b = y;
				closest = est;
			}
		}
	}
}
