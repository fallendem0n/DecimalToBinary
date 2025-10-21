#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector <int> arr;
	int n;
	cout << "Give me a number: ";
	cin >> n;
	int temp = n;

	while (temp > 0) {
		if (temp % 2 == 0) {
			arr.insert(arr.begin(), 0);
		}
		else if (temp % 2 != 0) {
			arr.insert(arr.begin(), 1);
		}
		temp = temp / 2;
	}

	for (int eleman : arr) {
		cout << eleman;
	}

	return 0;
}