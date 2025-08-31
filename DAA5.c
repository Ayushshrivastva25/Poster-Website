#include <stdio.h>

// Function to perform activity selection
void activitySelection(int start[], int finish[], int n) {
    int i, j;

    // The first activity is always selected
    printf("Selected activities:\n");
    i = 0;
    printf("Activity %d (start: %d, finish: %d)\n", i + 1, start[i], finish[i]);

    // Consider the rest of the activities
    for (j = 1; j < n; j++) {
        // If the start time of the current activity is greater than or equal to the finish time of the last selected activity
        if (start[j] >= finish[i]) {
            printf("Activity %d (start: %d, finish: %d)\n", j + 1, start[j], finish[j]);
            i = j;  // Update the index of the last selected activity
        }
    }
}

int main() {
    // Example activity times: start[] and finish[] arrays
    int start[] = {1, 3, 0, 5, 8, 5};
    int finish[] = {2, 4, 6, 7, 9, 9};
    int n = sizeof(start) / sizeof(start[0]);  // Number of activities

    // Sort the activities based on their finish times (already sorted in this example)

    // Perform the activity selection
    activitySelection(start, finish, n);

    return 0;
}

