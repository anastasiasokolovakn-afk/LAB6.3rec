#include <iostream> 
#include <string> 
using namespace std;

int Sum(int* a, const int size, int i);

template <typename T>
T Sum(T* a, const int size, int i);

void Sort(int* a, const int size, int i);


int Sum(int* a, const int size, int i)
{
	if (i >= size)
		return 0;
	else
		return a[i] + Sum(a, size, i + 1);

}
template <typename T>
T Sum(T* a, const int size, int i)
{
	if (i >= size)
		return T();
	else
		return a[i] + Sum<T>(a, size, i + 1);
}
void Sort(int* a, const int size, int i)
{
	if (i >= size - 1)
		return;

	for (int j = 0; j < size - i - 1; j++)
		if (a[j] < a[j + 1])
		{
			int tmp = a[j];
			a[j] = a[j + 1];
			a[j + 1] = tmp;
		}
	Sort(a, size, i + 1);
}
int main()
{
	const int n = 10;
	int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int s1 = Sum(a, n, 0);
	cout << "Sum(a, n) = " << s1 << endl;

	int s2 = Sum<int>(a, n, 0);
	cout << "Sum<int>(a, n) = " << s2 << endl;

	Sort(a, n, 0);
	cout << "Sorted array: ";
	for (int i = 0; i < n; i++)
		cout << a[i] << " ";
	cout << endl;

	double b[n] = { 1.1, 2.2, 3.3, 4.3, 5.5, 6.6, 7.7, 8.8, 9.9, 10.0 };
	double s3 = Sum<double>(b, n, 0);
	cout << "Sum<double>(a, n) = " << s3 << endl;

	string c[n] = { "1 ", "2 ", "3 ", "4 ", "5 ", "6 ", "7 ", "8 ", "9 ", "10 " };
	string s4 = Sum<string>(c, n, 0);
	cout << "Sum<string>(a, n) = " << s4 << endl;

	return 0;
}
