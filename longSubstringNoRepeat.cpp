/*Given a string S, find the length of the longest substring
without repeating characters
S = "abcabcbb"
output = 3*/
#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
void substring(string str)
{
	int i, right, left = 0, length = 0, maxlen = 0;
	unordered_map<char, int> freq;
	for (right = 0; right < str.size(); right++)
	{
		freq[str[right]]++;
		if (freq[str[right]] != 1)
		{
			freq[str[left]]--;
			left++;
		}
		else
		{
			length = right - left + 1;
			maxlen = max(maxlen, length);
		}
	}
	cout << "the max substring : " << maxlen;
}
int main()
{
	string str;
	int K;
	cout << "enter the string : ";
	cin >> str;
	substring(str);
}