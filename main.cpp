#include <iostream>
#include <cmath>

using namespace std;

// Function prototypes
void calcN(int, int, int&);
void calcEulTot(int, int, int&);
bool isPrime(int);
int gcd(int, int);
int xGCD(int, int, int &, int &);
int eea(int, int);
void swap (int &a, int &b);

int main()
{
    int p, q, n, e, phiN, d;

    // do
    // {
        cout << "Enter primes p and q where p is larger than q...";
        cin >> p >> q;
    // }
    // while (isPrime(p) == false || isPrime(q) == false);

    calcN(p, q, n);
    calcEulTot(p, q, phiN);

    do
    {
        cout << "Now enter an e relatively prime to p-1 and q-1...";
        cin >> e;
    }
    while (e > phiN || gcd(e, (p-1)) != 1 || gcd(e, (q-1)) != 1);

    cout << "gcd(φ(n), e) = " << gcd(phiN, e) << endl;

    int x, y, gcd = xGCD(phiN, e, x, y);

    if (y < 1)
        y += phiN;


    d = y;

    cout << "d = " << y << endl;

    cout << endl;

    cout << "Entonces...\n" << endl;

    cout << "Public Key: (" << n << ", " << e << ")" << endl;
    cout << "Private Key: (" << n << ", " << d << ")" << endl;

    return 0;
}

void calcN(int p, int q, int& n)
{
    n = p*q;
    cout << "n = " << n << endl;
}

void calcEulTot(int p, int q, int& phiN)
{
    phiN = (p-1)*(q-1);
    cout << "φ(n) = " << phiN << endl;
}

// Initialize the isPrime function that returns a bool and takes an int
bool isPrime(int num)
{
    // Set the isPrime flag to true to begin
    bool isPrime = true;

    // Cycle through the numbers from 2 to the sqrt of num
    for (int count=2; count<=sqrt(num); count++)
    {
        // When the num entered is evenly divisible by the counter, set the
        // flag to false
        if (num%count == 0)
            isPrime = false;
    }

    // Return back the boolean value in isPrime
    return isPrime;
}

int gcd(int a, int b)
{
    if (b>a)
        swap(a, b);

    while (b != 0)
    {
        int n, r;
        n = a/b;
        r = a%b;

        cout << a << " = " << b << " * " << n << " + " << r << endl;

        a = b;
        b = r;
    }

    return a;
}

int xGCD(int a, int b, int &x, int &y) {

    if(b == 0) {
        x = 1;
        y = 0;
        return a;
    }

    cout << "call xGCD(" << b << ", " << a%b << ")" << endl;

    int x1, y1, gcd = xGCD(b, a % b, x1, y1);

    x = y1;
    y = x1 - (a / b) * y1;
    cout << a << "(" << x << ") + " << b << "(" << y << ") = " << gcd << endl;

    return gcd;
}

void swap (int &a, int &b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}

int eea(int a, int b)
{
    if (b>a)
        swap(a, b);

    while (b != 0)
    {
        int n, r;
        n = a/b;
        r = a%b;

        cout << a << " = " << b << " * " << n << " + " << r << endl;

        a = b;
        b = r;
    }

    return a;
}