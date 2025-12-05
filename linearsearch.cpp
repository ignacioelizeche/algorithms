#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 15, 25, 30, 40};
    int target = 25;
    int index = -1;

    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] == target) {
            index = i;
            break;
        }
    }

    if (index != -1)
        cout << "Element " << target << " found at index " << index << endl;
    else
        cout << "Element " << target << " not found (-1)" << endl;

    return 0;
}