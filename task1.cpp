#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool isPass(int m) {
    return m >= 50;
}

int main() {
    vector<int> marks = {45, 82, 30, 67, 91, 50};

     sort(marks.begin(), marks.end());
    reverse(marks.begin(), marks.end());

     cout << "Marks highest to lowest: ";
    for (int m : marks) {
        cout << m << " ";
    }

    int total = accumulate(marks.begin(), marks.end(), 0);
    double average = (double)total / marks.size();

    int passed = count_if(marks.begin(), marks.end(), isPass);
    int failed = marks.size() - passed;

     cout << "\nTotal: " << total;
    cout << "\nAverage: " << average;
    cout << "\nPassed: " << passed;
     cout << "\nFailed: " << failed;

    return 0;
}