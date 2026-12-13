
#include<iostream>
#include<string>
#include<unordered_map>
#include<sstream>
using namespace std;


void check(string str)
{
    unordered_map<string,int> mp;
    
    stringstream ss(str);
    string word;

    while(ss >> word)
    {
        mp[word]++;
    }
    for(auto it:mp)
    {
        cout << it.first << " " << it.second << endl;
    }
}
int main()
{
   string str;
   cin >> str;

   check(str);

}
