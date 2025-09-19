#include <bits/stdc++.h>
using namespace std;

void merge(vector<int>& nums1, int m, const vector<int>& nums2, int n) {
    int i = m - 1;         // индекс в nums1
    int j = n - 1;         // индекс в nums2
    int k = m + n - 1;     // позиция для записи

    while (i >= 0 && j >= 0) {
        if (nums1[i] > nums2[j])
            nums1[k--] = nums1[i--];
        else
            nums1[k--] = nums2[j--];
    }

    // если в nums2 еще остались элементы — переносим их
    while (j >= 0)
        nums1[k--] = nums2[j--];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> nums1 = {0};
    vector<int> nums2 = {1};
    int m = 0, n = 1;

    merge(nums1, m, nums2, n);

    for (int x : nums1) cout << x << ' ';
    cout << '\n';

    return 0;
}
