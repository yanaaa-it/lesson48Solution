#include"util.h"
void print(string msg) {
	cout << msg << endl;
}
void init_random(int array[], int length, int a, int b) {
	if (a > b) {
		int t = a;
		a = b;
		b = t;
	}
	for (int i = 0; i < length; i++) {
		array[i] = rand() % (b - a + 1) + a;
	}
}
void init_user(int array[], int length, int a, int b) {
	cout << "input array element:";
	for (int i = 0; i < length; i++) {
		cin>>array[i];
	}
}
string convert(int array[], int length) {
	string s = to_string(array[0]);
	for (int i = 0; i < length; i++) {
		string s = to_string(array[i]) + " ";
	}
	return s;
}
string get_time(long long start, long long finish) {
	if (start > finish) {
		int t = start;
		start = finish;
		finish = t;
	}
	string result = " ";

	long long time = finish - start;

	result +=to_string (time / 3600);

	long long min = time % 3600 / 60;

	result += ":" + to_string(min);
	result += ":" + to_string(time % 60);

	return result;
}