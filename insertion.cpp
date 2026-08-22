//insertion of the element in an array at given position
#include<iostream>
#include<vector>
using namespace std;
void insertion(vector<int>& a, int pos, int val)
{
	int temp, size, i, j;
	size = a.size();
	a.push_back(0);
	for (i = size; i > pos; i--)
	{
		a[i] = a[i - 1];
	}
	a[pos] = val;
}
int main()
{
	int i, size, inp, val, pos;
	vector<int> a;
	cout << "enter the size of the array : ";
	cin >> size;
	cout << "enter the elements in the array \n";
	for (i = 0; i < size; i++)
	{
		cin >> inp;
		a.push_back(inp);
	}
	cout << "enter the element to be inserted : ";
	cin >> val;
	cout << "enter the position of insertion : ";
	cin >> pos;
	if (pos > size)
	{
		cout << "invalid position";
		return 0;
	}
	insertion(a,pos,val);
	for (int x : a)
	{
		cout << x << " ";
	}
	return 0;
}