//program to find the max of all subarray of size k (sliding window)
#include<iostream>
#include<vector>
using namespace std;

void printMax(vector<int>& a, int k)
{
	int i,windowMax, Max, sum;
	sum = 0;
	for (i = 0; i < k; i++)
	{
		sum += a[i];
	}
	windowMax = sum;
	Max = sum;
	for (i = 1; i <= a.size() - k; i++)
	{
		windowMax = windowMax + a[k + i - 1] - a[i - 1];
		if (Max < windowMax)
			Max = windowMax;
	}
	cout << "the max of all subarray of size " << k << " is " << Max;
}
int main()
{
	int i, k, n, val;
	vector<int> a;
	cout << "enter the size of the array \n";
	cin >> n;
	for (i = 0; i < n; i++)
	{
		cin >> val;
		a.push_back(val);
	}
	cout << "enter window size \n";
	cin >> k;
	printMax(a, k);
	return 0;
}
