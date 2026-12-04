#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee employees[5], temp;
    int searchId, low, high, middle, found = -1;

    for (int i = 0; i < 5; i++) {
        printf("Employee %d ID: ", i + 1);
        scanf("%d", &employees[i].id);

        printf("Employee %d name: ", i + 1);
        scanf(" %49[^\n]", employees[i].name);

        printf("Employee %d salary: ", i + 1);
        scanf("%f", &employees[i].salary);
    }

    /* Sort records by ID so binary search can be used. */
    for (int i = 0; i < 4; i++)
        for (int j = i + 1; j < 5; j++)
            if (employees[i].id > employees[j].id) {
                temp = employees[i];
                employees[i] = employees[j];
                employees[j] = temp;
            }

    printf("Enter employee ID to search: ");
    scanf("%d", &searchId);

    low = 0;
    high = 4;

    while (low <= high) {
        middle = low + (high - low) / 2;

        if (employees[middle].id == searchId) {
            found = middle;
            break;
        } else if (employees[middle].id < searchId) {
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }

    if (found >= 0) {
        printf("Found: ID %d, Name %s, Salary %.2f\n",
               employees[found].id,
               employees[found].name,
               employees[found].salary);
    } else {
        printf("Employee not found.\n");
    }

    return 0;
}
