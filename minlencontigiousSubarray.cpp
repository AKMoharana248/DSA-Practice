/*Given an array of positive integers and an integer K, find the minimum
length of a contiguous subarray whose sum is greater than or equal to K.
A = { 2, 3, 1, 2, 4, 3 }
K = 7
output - 2*/
#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
void subarray(vector<int>& a, int K)
{
	int left = 0, right, sum = 0, length;
	int minval = a.size() + 1;
	for (right = 0; right < a.size(); right++)
	{
		sum += a[right];
		while (sum >= K)
		{
			length = right - left + 1;
			sum -= a[left];
			left++;
			minval = min(minval, length);
		}
	}
	cout<<"the min elements : "<< minval;
}
int main()
{
	vector<int> a;
	int i, K, val, size;
	cout << "enter the length of array : ";
	cin >> size;
	cout << "enter the array";
	for (i = 0; i < size; i++)
	{
		cin >> val;
		a.push_back(val);
	}
	cout << "enter the target : ";
	cin >> K;
	subarray(a, K);
}