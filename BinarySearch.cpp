/*Given a sorted array of N integers that may contain duplicate values, 
find the first and last occurrence of a given target K.
A = {1, 2, 2, 2, 3, 4, 5}
K = 2
output 
First occurrence = 1
Last occurrence = 3*/
#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int>& a, int k, int set)
{
	int i, mid, left, ans = -1;
	int right = a.size() - 1;
	left = 0;
	mid = a.size() / 2;
	while(left <= right)
	{
		mid = left + (right - left) / 2;
		if (a[mid] < k)
		{
			left = mid + 1;
		}
		else if (a[mid] > k)
		{
			right = mid - 1;
		}
		else
		{
			ans = mid;
			if (set)
			{
				// Found K, but there may be another K on the left
				right = mid - 1;
			}
			else
			{
				// Found K, but there may be another K on the right
				left = mid + 1;
			}
		}
	}
	return ans;
}
int main()
{
	vector<int> a;
	int i, k, size, val;
	cout << "enter the size of the array";
	cin >> size;
	cout << "enter the elements in the array";
	for (i = 0; i < size; i++)
	{
		cin >> val;
		a.push_back(val);
	}
	cout << "enter the element to be searched";
	cin >> k;
	cout << "the first index is : " << binarySearch(a, k, 1) << endl;
	cout << "the last index is : " << binarySearch(a, k, 0);
}