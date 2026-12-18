#include <iostream>
#include <vector>
using namespace std;
int linearSearch(const vector<int>& a, int target) {
    for (int i = 0; i < (int)a.size(); ++i) if (a[i] == target) return i;
    return -1;
}
int binarySearch(const vector<int>& a, int target) { // a must be sorted
    int left = 0, right = (int)a.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) left = mid + 1; else right = mid - 1;
    }
    return -1;
}
int main() {
    vector<int> values{2, 4, 6, 8, 10};
    cout << "Linear search for 8: " << linearSearch(values, 8) << '\n';
    cout << "Binary search for 6: " << binarySearch(values, 6) << '\n';
}
