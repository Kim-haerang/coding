#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int h, m;
	int num;

	cin >> h >> m;
	cin >> num;

	int o_h, o_m;
	o_h =  h + (m + num) / 60;
	if (o_h >= 24) o_h -= 24;
	o_m = (m + num) % 60;

	cout << o_h << " " << o_m;

	return 0;
}