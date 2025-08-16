#include <iostream>
#include<vector>

using namespace std;

int main()
{
    int n;

    cout << "please enter n : ";
    cin >> n;

    vector<bool>isPrime(n + 1, true);

    isPrime.at(0) = false;
    isPrime.at(1) = false;

    for (int i = 2;i * i <= n;++i) {
        if (isPrime.at(i)) {
            for (int j = i * i;j <= n;j += i) {
                isPrime.at(j) = false;
            }
        }
    }

    cout << "the prime numbers : " << endl;
    for (int i = 0;i <= n;++i) {
        if (isPrime.at(i)) {
            cout << i << " ";
        }
    }



    return 0;
}