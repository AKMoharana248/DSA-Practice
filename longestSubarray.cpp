/*Given an array of N integers, find the length of the
longest contiguous subarray whose sum is equal to K.
N = 8
K = 15
A = { 10, 5, 2, 7, 1, 9, -4, 6 }
output:- 4
solved in O(n) using prefixSum + Hashmap*/

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void subarray(vector<int>& a, int val)
{
	int i,size, prefixSum = 0, required, maxlength = 0;
	unordered_map<int, int> sum_map;
	size = a.size();
	sum_map[0] = -1;
	for (i = 0; i < size; i++)
	{
		prefixSum += a[i];
		required = prefixSum - val;
		if (sum_map.find(required) != sum_map.end())
		{
			int length = i - sum_map[required];
			maxlength = max(maxlength, length);
		}
		if (sum_map.find(required) == sum_map.end())
		{
			sum_map[prefixSum] = i;
		}
	}
	cout << "max substring length = " << maxlength << endl;
}
int main()
{
	vector<int> a;
	int val, b, num, i;
	cout << "enter the number of elemrnts in array";
	cin >> num;
	cout << "enter the elements in the array";
	for (i = 0; i < num; i++)
	{
		cin >> b;
		a.push_back(b);
	}
	cout << "enter the target value";
	cin >> val;
	subarray(a, val);
	return 0;
}