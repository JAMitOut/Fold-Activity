#include <iostream>
#include <vector>
#include <functional>
#include <stdexcept>

using namespace std;

int fold_recursive(const vector<int>& v, const function<int(int, int)>& f, size_t i = 0) {
	if (v.empty()) throw invalid_argument("fold_recursive: Empty Vecotr");

	if (i == v.size() - 1) return v[i];	//Base Case: Last Element
	return f(v[i], fold_recursive(v, f, i + 1));
}

int main() {
	vector<int> v{ 1, 2, 3, 4, 5 };

	auto add = [](int a, int b) {return a + b; };
	auto mult = [](int a, int b) {return a * b; };

	cout << "Sum: " << fold_recursive(v, add) << "\n";		//15
	cout << "Product: " << fold_recursive(v, mult) << "\n"; //120

	return 0;
}