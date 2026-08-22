//array reversal using time complexity of O(n)
#include<iostream>
#include<vector>
using namespace std;

void reverse1(vector<int>& a)
{
	int i, j, temp;
	j = a.size() - 1;			//traditionally j = sizeof(a) / sizeof(a[0]);
	for (i = 0; i < j; i++)
	{
		temp = a[i];
		a[i] = a[j];
		a[j] = temp;
		j--;
	}
}
int main()
{
	int i, size, val;
	vector<int> a;
	cout << "Enter the number of elements in the array \n";
	cin >> size;
	for (i = 0; i < size; i++)
	{
		cin >> val;				
		a.push_back(val);			//value is appended to vector(a)
	}
	cout << "before reversal of array";
	for (int x : a)					//range based for-loop
		cout << x << "\n";
	reverse1(a);
	cout << "after reversal of array";
	for (int x : a)
		cout << x << "\n";
}