#include <stdio.h>

#define MAX 100

struct Job {
    int id;
    int deadline;
    int profit;
};

void sortJobs(struct Job jobs[], int n) {
    int i, j;
    struct Job temp;

    // Sort jobs in descending order of profit
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(jobs[j].profit < jobs[j + 1].profit) {
                temp = jobs[j];
                jobs[j] = jobs[j + 1];
                jobs[j + 1] = temp;
            }
        }
    }
}

void jobSequencing(struct Job jobs[], int n) {
    int i, j;
    int slot[MAX] = {0};   // To keep track of free slots
    int result[MAX];       // To store result jobs
    int totalProfit = 0;

    // Sort jobs by profit
    sortJobs(jobs, n);

    printf("\nJobs after sorting by profit:\n");
    printf("Job ID\tDeadline\tProfit\n");

    for(i = 0; i < n; i++) {
        printf("J.%d\t%d\t\t%d\n",
               jobs[i].id,
               jobs[i].deadline,
               jobs[i].profit);
    }

    for(i = 0; i < n; i++) {
        // Find a free slot for this job (starting from its deadline)
        for(j = jobs[i].deadline - 1; j >= 0; j--) {
            if(slot[j] == 0) {
                slot[j] = 1;
                result[j] = jobs[i].id;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    printf("\nSelected Jobs: ");
    for(i = 0; i < n; i++) {
        if(slot[i] == 1) {
            printf("J.%d ", result[i]);
        }
    }

    printf("\nTotal Profit: %d\n", totalProfit);
}

int main() {
    int n, i;

    printf("Enter number of jobs: ");
    scanf("%d", &n);

    struct Job jobs[n];

    for(i = 0; i < n; i++) {
        printf("\nEnter Job ID, Deadline and Profit for job %d:\n", i + 1);
        scanf("%d\t%d\t%d", &jobs[i].id, &jobs[i].deadline, &jobs[i].profit);
    }

    jobSequencing(jobs, n);

    return 0;
}