#include <iostream>
using namespace std;

int main() { 
int  size, quantity;
double price = 0, total, drumCost, discount;
char delivery, again;

do { 
// input drum size with validation
do {
	cout << "Select drum size (1 = Small, 2 = Medium, 3 = Large): ";
	cin >> size;
} while (size < 1 || size > 3);

// assign price
if (size == 1) price = 15;
else if (size == 2) price = 25;
else price = 35;

// input quantity with validation
do {
	cout << "Enter number of drums: ";
	cin >> quantity;
} while (quantity <= 0);

// delivery input with validation
do {
	cout << "Delivery needed? (Y/N)";
	cin >> delivery;
} while (delivery != 'Y' && delivery != 'y' && 
delivery != 'N' && delivery != 'n');

// calculate drum cost 
drumCost = price * quantity;

// apply discount if needed
if (quantity >= 5 || delivery == 'Y' || delivery == 'y') {
	discount = 0.10 * drumCost;
	drumCost -= discount;
}

// add delivery charge 
total = drumCost;
if (delivery == 'Y' || delivery == 'y') {
	total += 10;
}

// display summary
cout << "\n--- Order Summary ---\n";
cout << "Drum size: " << size << endl;
cout << "Quantity: " << quantity << endl;
cout << "Delivery: " << delivery << endl;
cout << "Total cost: $" << total << endl;

// ask to continue
cout << "\nAnother purchase? (Y/N): ";
cin >> again;
} while (again == 'Y' || again == 'y');

return 0;
}
