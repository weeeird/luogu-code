#include <bits/stdc++.h>
#include <string.h>
using namespace std;
string add(string a, string b)
{
    int len;
    string s;
    int len1 = a.length();
    int len2 = b.length();
    if (len1 < len2)
    {
        for (int i = 0; i < len2 - len1; i++)
        {
            a = '0' + a;
        }
        len = len2;
    }
    else
    {
        for (int j = 0; j < len1 - len2; j++)
        {
            b = '0' + b;
        }
        len = len1;
    }
    int d = 0;
    int temp;
    for (int i = len - 1; i >= 0; i--)
    {
        temp = a[i] - '0' + b[i] - '0' + d;
        d = temp / 10;
        temp = temp % 10;
        s = to_string(temp) + s;
    }
    if(d!=0)s=to_string(d)+s;
    return s;
}
int main()
{
    string a, b;
    cin >> a >> b;
    cout << add(a, b)<<endl;
    system("pause");
    return 0;
}