#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Expense {
    string date;
    string category;
    float amount;
    
    string description;
};

int main() {
    vector<Expense> expenses;
    int choice;

    while (true) {
        cout << "\n====== DAILY EXPENSE TRACKER ======\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Show Total Expense\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;
        cin.ignore();

        // 🔹 ADD EXPENSE
        if (choice == 1) {
            Expense e;

            cout << "\nEnter Date: ";
            getline(cin, e.date);

            cout << "Enter Category: ";
            getline(cin, e.category);

            cout << "Enter Amount: ";
            cin >> e.amount;
            cin.ignore();

            cout << "Enter Description (optional): ";
            getline(cin, e.description);

            expenses.push_back(e);

            cout << "Expense added successfully!\n";
        }

        // 🔹 VIEW EXPENSES
        else if (choice == 2) {
            if (expenses.empty()) {
                cout << "\nNo expenses found.\n";
            } else {
                for (int i = 0; i < expenses.size(); i++) {
                    cout << "\nExpense " << i + 1 << endl;
                    cout << "Date: " << expenses[i].date << endl;
                    cout << "Category: " << expenses[i].category << endl;
                    cout << "Amount: " << expenses[i].amount << endl;
                    cout << "Description: " << expenses[i].description << endl;
                }
            }
        }

        // 🔹 TOTAL
        else if (choice == 3) {
            float total = 0;
            for (int i = 0; i < expenses.size(); i++) {
                total += expenses[i].amount;
            }

            cout << "\nTotal Expense: " << total << endl;
        }

        // 🔹 EXIT
        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}