#include <iostream>
#include <random>
#include <string>
#include <cmath>

using namespace std;

class millerRabin {
public:
    int n;
    int k;
    int m;
    int a;
    millerRabin(int x, int y) {
        n = x;
        if (y < 1 || y > n-1) {
            a = 1;
        } else {
            a = y;
        }
        mk();
    }

    void mk() {
        int i = 0;
        int x = n - 1;
        while (x % 2 == 0) {
            x /= 2;
            i++;
        }
        k = i;
        m = x;
    }

    string test() {
        long long b = static_cast<long long>(pow(a, m)) % n;
        if (b == 1 || b == n - 1) {
            return "Prime (probably)";
        }
        for (int j = 1; j < k; j++) {
            b = (b * b) % n;
            if (b == n - 1) return "Prime (probably)";
            if (b == 1) return "Composite";
        }
        return "Composite";
    }
};

int main() {
    int n;
    cout << "Enter a number to check for primality: ";
    cin >> n;

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, n - 1);
    int a = dis(gen);

    millerRabin mr(n, a);
    string result = mr.test();
    cout << "The number " << n << " is " << result << endl;

    return 0;
}
