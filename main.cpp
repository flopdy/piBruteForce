#include <iostream>
#include <cmath>

const long double pi = 3.141592653589793238462643383279502884197169399375105L;

long long int lowest = 2774848045;
long long int highest = 100000000000;
long long int range = highest-lowest;
// int iterationRange = 50000;

// int statusEveryNth = 10000;

long double closest = 312689L / 99532L;

long long int a = 8717442233;
long long int b = lowest;

int main()
{
	for (long long int d = lowest; d < highest; d++)
	{
		/*
		if ((d % statusEveryNth) == 0)
		{
			float percentComplete = (static_cast<float>(d) / static_cast<float>(range))*100;
			std::cout << "\n    STATUS\n    " << percentComplete << "% COMPLETED.\n    " << d << " of " << highest << ".\n";
		}
		*/

		long double dAccurate = static_cast<long double>(d);
		long long int n = std::llround(dAccurate * pi);
		long double est = n / dAccurate;

		if (std::abs(pi-est) < std::abs(pi-closest))
		{
			std::cout << "NEW BEST: " << n << " / " << d << " = " << est << "!\n";

			a = n;
			b = d;
			closest = est;
		}
	}
}
