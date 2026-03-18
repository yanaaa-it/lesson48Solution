#include"util.h"

int main() {
	int array[SIZE];
	int size;

	cout << "input size number:";
	cin >> size;
	init_random(array, size, 3, 6);

	long long start = time(NULL);

	sort_bubble(array, size);

	long long finish = time(NULL);

	print("time:" + to_string(finish - start));


	print(convert(array, size));

	
}