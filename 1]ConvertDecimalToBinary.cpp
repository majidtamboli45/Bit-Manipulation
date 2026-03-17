#include<iostream>
#include<algorithm>
using namespace std;

string Convert2Binary(int n )
{
    string resultant = "";
    while(n!=1)
    {
        if(n%2 == 1)
        {
            resultant += '1';
        }
        else
        {
            resultant += '0';
        }
        n = n / 2;
    }
    resultant +='1';
    reverse(resultant.begin(),resultant.end());
    return resultant;
}

int main()
{
    int n = 17;
    cout << Convert2Binary(n) << endl;
    return 0;
}