/* Given a string S containing lowercase English letters, find the length of
the longest substring that contains at most K distinct characters.
S = "aabacbebebe"
K = 3
output :- 7*/
#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
void longestSubstring(string str, int K)
{
	int left, right;
	left = 0;
	int length = 0,maxlength = 0;
	int i;
	unordered_map<char, int> freq;
	for (right = 0; right < str.size(); right++) 
	{
		freq[str[right]]++;
		while (freq.size() > K)
		{
			freq[str[left]]--;
			if (freq[str[left]] == 0)
				freq.erase(str[left]);
			left++;
		}
		length = right - left + 1;
		maxlength = max(maxlength, length);
	}
	cout << "the maximum substring is = " << maxlength;
}
int main()
{
	string str;
	int K;
	cout << "enter the string : ";
	cin >> str;
	cout << "enter the number of distinct elements";
	cin >> K;
	longestSubstring(str, K);
}