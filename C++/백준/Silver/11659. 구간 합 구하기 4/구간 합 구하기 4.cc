#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N, M;
	cin >> N >> M;
	int s[100001] = {};
	for (int i = 1; i <= N; i++) {
		int temp;
		cin >> temp;
		s[i] += temp + s[i - 1];
	}
	while (M--) {
		int start, end;
		cin >> start >> end;
		cout << s[end] - s[start - 1] << '\n';
	}
	return 0;
}