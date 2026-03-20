#include"util.h"

int main() {
	srand(time(NULL));
	int array[DEFAULT_SIZE];
	int size;

	cout << "Input size: ";
	cin >> size;

	init_random(array, size, 0, 100);


	cout << "Befor sorting: ";
	print(convert(array, size));

	long long start = time(NULL);

	sort_bubble(array, size);

	long long finish = time(NULL);

	print(get_time(finish, start));

	cout << "\n\nAfter sorting: " << endl;
	print(convert(array, size));


	return 0;
}