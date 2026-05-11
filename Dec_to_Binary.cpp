#include "Dec_to_binary.h"

int main()
{
	binary obj;

	int number = obj.store_number;

	const int maxlength = 100;

	int remainder[maxlength] = { 0 };

	int i = 0;

	int quotient = 0;

	int previous_quotient[maxlength] = { 0 };

	quotient = number / 2;

	previous_quotient[i] = quotient;

	remainder[i] = number % 2;

	cout << 2 << " | " << number << endl;
	cout << 2 << " | " << quotient << " - " << remainder[i] << endl;

	while (quotient > 1)
	{
		i++;

		remainder[i] = quotient % 2;

		quotient /= 2;

		previous_quotient[i] = quotient;

		if (quotient > 1)
		{
			cout << 2 << " | " << quotient << " - " << remainder[i] << endl;
		}
		else if (quotient == 1)
		{
			cout << "  | " << quotient << " - " << remainder[i] << endl;
		}
	}

	int storeindex = i;

	cout << "\nBinary of " << number << " = ";

	cout << 1 << " ";

	for (int i = storeindex; i >= 0; i--)
	{
		cout << remainder[i] << " ";
	}

	cout << endl;

	return 0;
}