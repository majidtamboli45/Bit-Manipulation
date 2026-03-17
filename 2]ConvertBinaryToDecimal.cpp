#include<iostream>
#include<algorithm>
using namespace std;

int Convert2Decimal(string x)
{
    int length = x.size();
    int p2 = 1;
    int num = 0;
    for(int i=length-1; i >= 0; i--)
    {
        if(x[i] == '1')
        {
            num = num + p2;
        }
        p2 = p2 * 2;
    }
    return num;
}

int main()
{
    string x = "1010";
    cout << Convert2Decimal(x) << endl;
    return 0;
}