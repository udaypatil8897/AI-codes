#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    char id;     // Job Id
    int deadline;
    int profit;
};

// Compare jobs in descending order of profit
bool compare(Job a, Job b) {
    return a.profit > b.profit;
}

void jobScheduling(vector<Job>& jobs) {
    // Sort jobs based on profit
    sort(jobs.begin(), jobs.end(), compare);

    int n = jobs.size();

    // Find max deadline
    int maxDeadline = 0;
    for (const auto& job : jobs)
        maxDeadline = max(maxDeadline, job.deadline);

    // Time slots for jobs (initialized to -1)
    vector<char> result(maxDeadline + 1, '-');
    vector<bool> slot(maxDeadline + 1, false);

    int totalProfit = 0;

    for (int i = 0; i < n; i++) {
        // Find a free slot for this job (from deadline to 1)
        for (int j = jobs[i].deadline; j > 0; j--) {
            if (!slot[j]) {
                slot[j] = true;
                result[j] = jobs[i].id;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    cout << "Scheduled Jobs: ";
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i])
            cout << result[i] << " ";
    }
    cout << "\nTotal Profit: " << totalProfit << endl;
}

int main() {
    vector<Job> jobs = {
        {'A', 2, 100},
        {'B', 1, 19},
        {'C', 2, 27},
        {'D', 1, 25},
        {'E', 3, 15}
    };

    jobScheduling(jobs);
    return 0;
}
