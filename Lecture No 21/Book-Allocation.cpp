//Book-Allocation

#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int>& arr, int n, int m, int maxAllowedPages)
{
    int students = 1;
    int pages = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > maxAllowedPages)
            return false;

        if (pages + arr[i] <= maxAllowedPages) {
            pages += arr[i];
        } else {
            students++;
            pages = arr[i];
        }
    }

    return students <= m;
}

int bookAllocation(vector<int>& arr, int n, int m)
{
    if (m > n)
        return -1;

    int largestBook = 0;
    int totalPages = 0;

    for (int pages : arr) {
        largestBook = max(largestBook, pages);
        totalPages += pages;
    }

    int answer = -1;
    int st = largestBook;
    int ed = totalPages;

    while (st <= ed) {
        int mid = st + (ed - st) / 2;

        if (isValid(arr, n, m, mid)) {
            answer = mid;
            ed = mid - 1;
        } else {
            st = mid + 1;
        }
    }

    return answer;
}

int main()
{
    vector<int> arr = {2, 1, 3, 4};
    int n = arr.size();
    int m = 2;

    cout << "Allocated Books: " << bookAllocation(arr, n, m) << endl;
    return 0;
}