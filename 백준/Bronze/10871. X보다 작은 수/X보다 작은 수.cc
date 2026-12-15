#include <iostream>
using namespace std;

int main() {
	int n, v;
	cin >> n >> v;
	while (n--) {
		int num;
		cin >> num;
		if (num < v) cout << num << " ";
	}
	return 0;
}