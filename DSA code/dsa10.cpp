#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int findMaxMarks(const vector<int>& marks) {
    if (marks.empty()) return -1; // Return -1 if marks vector is empty
    return *max_element(marks.begin(), marks.end());
}
int findMinMarks(const vector<int>& marks) {
    if (marks.empty()) return -1; // Return -1 if marks vector is empty

    return *min_element(marks.begin(), marks.end());
}
int main() {
    vector<int> marks = {85, 90, 75, 95, 80};
    int maxMarks = findMaxMarks(marks);
    int minMarks = findMinMarks(marks);
    if (maxMarks != -1)
        cout << "Maximum marks obtained: " << maxMarks << endl;
    else
        cout << "No marks data available.\n";
    if (minMarks != -1)
        cout << "Minimum marks obtained: " << minMarks << endl;
    else
        cout << "No marks data available.\n";
    return 0;
}
