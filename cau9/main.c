#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Dish {
    int id;
    char name[50];
    double price;
};

void printDish(struct Dish d, int index) {
    printf("%-5d | %-20s | %-40s | %-10.2f\n", index, "ID", "Name", "Price");
    printf("%-5s | %-20d | %-40s | %-10.2f\n", "", d.id, d.name, d.price);
}

void printTable(struct Dish menu[], int count) {
    printf("\n");
    printf("+-----------------------------------------------------------------------------------------+\n");
    printf("| %-5s | %-20s | %-40s | %-10s |\n", "Index", "ID", "Name", "Price");
    printf("+-----------------------------------------------------------------------------------------+\n");
    for (int i = 0; i < count; i++) {
        printf("| %-5d | %-20d | %-40s | %-10.2f |\n", i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
    printf("+-----------------------------------------------------------------------------------------+\n");
}

void displayMenu() {
    printf("\n");
    printf("+--------------------------------------------------------------------------+\n");
    printf("| %-70s |\n", "MENU");
    printf("+--------------------------------------------------------------------------+\n");
    printf("| %-70s |\n", "1. Print all elements (1. member: value)");
    printf("| %-70s |\n", "2. Insert an element at a specific position");
    printf("| %-70s |\n", "3. Edit an element at a specific position");
    printf("| %-70s |\n", "4. Delete an element at a specific position");
    printf("| %-70s |\n", "5. Sort elements (show submenu)");
    printf("| %-70s |\n", "6. Search element by name (show submenu)");
    printf("| %-70s |\n", "7. Exit");
    printf("+--------------------------------------------------------------------------+\n");
}

void displaySortMenu() {
    printf("\n");
    printf("+---------------------------------------+\n");
    printf("| %-37s |\n", "SORT MENU");
    printf("+---------------------------------------+\n");
    printf("| %-37s |\n", "a. Sort descending by price");
    printf("| %-37s |\n", "b. Sort ascending by price");
    printf("| %-37s |\n", "c. Back to main menu");
    printf("+---------------------------------------+\n");
}

void displaySearchMenu() {
    printf("\n");
    printf("+---------------------------------------+\n");
    printf("| %-37s |\n", "SEARCH MENU");
    printf("+---------------------------------------+\n");
    printf("| %-37s |\n", "a. Linear search");
    printf("| %-37s |\n", "b. Binary search");
    printf("| %-37s |\n", "c. Back to main menu");
    printf("+---------------------------------------+\n");
}

void swapDish(struct Dish *a, struct Dish *b) {
    struct Dish temp = *a;
    *a = *b;
    *b = temp;
}

void sortByPrice(struct Dish menu[], int count, int ascending) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            int condition = ascending ? (menu[j].price > menu[j + 1].price) : (menu[j].price < menu[j + 1].price);
            if (condition) {
                swapDish(&menu[j], &menu[j + 1]);
            }
        }
    }
}

int linearSearch(struct Dish menu[], int count, char *searchName) {
    for (int i = 0; i < count; i++) {
        if (strcasecmp(menu[i].name, searchName) == 0) {
            return i;
        }
    }
    return -1;
}

int binarySearch(struct Dish menu[], int count, char *searchName) {
    int left = 0;
    int right = count - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        int cmp = strcasecmp(menu[mid].name, searchName);
        if (cmp == 0) {
            return mid;
        }
        if (cmp < 0) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    struct Dish menu[100] = {
        {1, "Pho Bo", 50.0},
        {2, "Bun Cha", 45.0},
        {3, "Banh Mi", 25.0},
        {4, "Com Tam", 55.0},
        {5, "Goi Cuon", 30.0}
    };
    int maxCapacity = 100;
    int currentCount = 5;
    int choice;
    char subChoice;

    do {
        displayMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("\n--- Option 1: Print all elements (1. member: value) ---\n");
                for (int i = 0; i < currentCount; i++) {
                    printf("%d. id: %d, name: %s, price: %.2f\n", i + 1, menu[i].id, menu[i].name, menu[i].price);
                }
                break;
            }
            case 2: {
                int position;
                if (currentCount >= maxCapacity) {
                    printf("Error: Menu is full. Cannot add more dishes.\n");
                    break;
                }
                printf("\n--- Option 2: Insert an element ---\n");
                printf("Enter position (1 to %d) to insert: ", currentCount + 1);
                scanf("%d", &position);

                if (position < 1 || position > currentCount + 1) {
                    printf("Error: Invalid position.\n");
                    break;
                }

                for (int i = currentCount; i >= position; i--) {
                    menu[i] = menu[i - 1];
                }

                struct Dish newDish;
                printf("Enter new dish ID: ");
                scanf("%d", &newDish.id);
                getchar();
                printf("Enter new dish name: ");
                fgets(newDish.name,sizeof(newDish.name),stdin);
                newDish.name[strcspn(newDish.name,"\n")] = '\0';
                printf("Enter new dish price: ");
                scanf("%lf", &newDish.price);
                fflush(stdin);
                menu[position - 1] = newDish;
                currentCount++;
                printf("Dish inserted successfully.\n");
                break;
            }
            case 3: {
                int position;
                printf("\n--- Option 3: Edit an element ---\n");
                printf("Enter position (1 to %d) to edit: ", currentCount);
                scanf("%d", &position);

                if (position < 1 || position > currentCount) {
                    printf("Error: Invalid position.\n");
                    break;
                }

                printf("Editing dish at position %d (ID: %d, Name: %s, Price: %.2f)\n", position, menu[position - 1].id, menu[position - 1].name, menu[position - 1].price);

                printf("Enter new dish ID: ");
                scanf("%d", &menu[position - 1].id);
                getchar();
                printf("Enter new dish name: ");
                fgets(menu[position - 1].name,sizeof(menu[position - 1].name),stdin);
                menu[position - 1].name[strcspn(menu[position-1].name,"\n")] = '\0';
                printf("Enter new dish price: ");
                scanf("%lf", &menu[position - 1].price);
                fflush(stdin);
                printf("Dish updated successfully.\n");
                break;
            }
            case 4: {
                int position;
                printf("\n--- Option 4: Delete an element ---\n");
                printf("Enter position (1 to %d) to delete: ", currentCount);
                scanf("%d", &position);

                if (position < 1 || position > currentCount) {
                    printf("Error: Invalid position.\n");
                    break;
                }

                for (int i = position - 1; i < currentCount - 1; i++) {
                    menu[i] = menu[i + 1];
                }

                currentCount--;
                printf("Dish deleted successfully.\n");
                break;
            }
            case 5: {
                do {
                    displaySortMenu();
                    printf("Enter sub-choice (a/b/c): ");
                    scanf(" %c", &subChoice);

                    if (subChoice == 'a' || subChoice == 'A') {
                        sortByPrice(menu, currentCount, 0);
                        printf("\nDishes sorted descending by price.\n");
                        printTable(menu, currentCount);
                    } else if (subChoice == 'b' || subChoice == 'B') {
                        sortByPrice(menu, currentCount, 1);
                        printf("\nDishes sorted ascending by price.\n");
                        printTable(menu, currentCount);
                    } else if (subChoice != 'c' && subChoice != 'C') {
                        printf("Error: Invalid sub-choice.\n");
                    }
                } while (subChoice != 'c' && subChoice != 'C');
                break;
            }
            case 6: {
                do {
                    displaySearchMenu();
                    printf("Enter sub-choice (a/b/c): ");
                    scanf(" %c", &subChoice);

                    if (subChoice == 'a' || subChoice == 'A' || subChoice == 'b' || subChoice == 'B') {
                        char searchName[50];
                        int foundIndex = -1;

                        printf("Enter the name of the dish to search: ");
                        fgets(searchName,sizeof(searchName),stdin);
                        searchName[strcspn(searchName,"\n")] = '\0';
                        if (subChoice == 'a' || subChoice == 'A') {
                            foundIndex = linearSearch(menu, currentCount, searchName);
                        } else {
                            sortByPrice(menu, currentCount, 1);
                            foundIndex = binarySearch(menu, currentCount, searchName);
                        }

                        if (foundIndex != -1) {
                            printf("Dish found:\n");
                            printTable(menu, currentCount);
                            printf("-> Dish '%s' found at index %d (ID: %d).\n", searchName, foundIndex + 1, menu[foundIndex].id);
                        } else {
                            printf("Dish '%s' not found in the menu.\n", searchName);
                        }
                    } else if (subChoice != 'c' && subChoice != 'C') {
                        printf("Error: Invalid sub-choice.\n");
                    }
                } while (subChoice != 'c' && subChoice != 'C');
                break;
            }
            case 7: {
                printf("\nExiting program. Goodbye!\n");
                break;
            }
            default: {
                printf("Error: Invalid choice. Please enter a number between 1 and 7.\n");
                break;
            }
        }
        printTable(menu, currentCount);
    } while (choice != 7);

    return 0;
}