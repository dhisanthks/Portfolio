#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

void solve() {
    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<long long> x(n);
        for (int i = 0; i < n; ++i) {
            cin >> x[i];
        }

        vector<long long> queries(q);
        for (int i = 0; i < q; ++i) {
            cin >> queries[i];
        }

        // Map to store how many segments cover exactly k points
        map<long long, long long> segmentCount;

        // For every pair of points, calculate the number of segments covering the points in between
        for (int i = 0; i < n - 1; ++i) {
            for (int j = i + 1; j < n; ++j) {
                long long segmentLength = x[j] - x[i];
                segmentCount[segmentLength]++;
            }
        }

        // Answer each query
        for (int i = 0; i < q; ++i) {
            long long k = queries[i];
            if (segmentCount.find(k) != segmentCount.end()) {
                cout << segmentCount[k] << " ";
            } else {
                cout << 0 << " ";
            }
        }
        cout << "\n";
    }
