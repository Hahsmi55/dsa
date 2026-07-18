#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;
int main()
{

    unordered_map<char, int> freq;
    string str = "abdullah";

    // creation
    for (int i = 0; i < str.length(); i++)
    {
        freq[str[i]]++;
    }

    // traversing
    for (auto f : freq)
    {
        cout << f.first << "," << f.second << endl;
    }

    // searching
    auto it = freq.find('l');
    if (it != freq.end())
    {
        cout << "found : " << it->second << endl;
    }

    // deleting
    freq.erase('l');

    for (auto f : freq)
    {
        cout << f.first << "," << f.second << endl;
    }

    return 0;
}