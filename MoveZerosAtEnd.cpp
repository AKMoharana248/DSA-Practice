//Prograam to move the all the zeros in an array to the end
#include<iostream>
#include<vector>
using namespace std;
void moveZeros(vector<int>& a)
{
	int i, j, size;
	size = a.size();
	j = 0;
	for (i = 0; i < size; i++)
	{
		if (a[i] != 0)
		{
			a[j] = a[i];
			j++;
		}
	}
	for (i = j; i < size; i++)
		a[i] = 0;
}
int main()
{
	vector<int> a;
	int size, i, val;
	cout << "enter the size of the array : ";
	cin >> size;
	for (i = 0; i < size; i++)
	{
		cin >> val;
		a.push_back(val);
	}
	moveZeros(a);
	for (int x : a)
	{
		cout << x << " ";
	}
	return 0;
}