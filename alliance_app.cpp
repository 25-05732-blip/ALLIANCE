#include <iostream>
#include "JournalEntry.h"
#include "Task.h"
#include <vector>
#include <limits>
#include <string>

using namespace std;

void displayMainMenu();
void manageJournal(vector<JournalEntry>& journal);
void manageTasks(vector<Task>& tasks);

int main() {

    vector<JournalEntry> journalEntries;
    vector<Task> taskList;

    int choice;
    do {
        displayMainMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                manageJournal(journalEntries);
                break;
            case 2:
                manageTasks(taskList);
                break;
            case 3:
                cout << "Exiting Alliance Project. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
        cout << endl;
    } while (choice != 3);

    return 0;
}

void displayMainMenu() {
    cout << "===== WELCOME TO ALLIANCE =====" << endl;
    cout << "1. Manage Journal Entries" << endl;
    cout << "2. Manage Tasks" << endl;
    cout << "3. Exit" << endl;
    cout << "======================================" << endl;
}

void manageJournal(vector<JournalEntry>& journal) {
    int choice;
    do {
        cout << "\n===== Journal Management =====" << endl;
        cout << "1. Add New Entry" << endl;
        cout << "2. View All Entries" << endl;
        cout << "3. Back to Main Menu" << endl;
        cout << "==============================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1: {
                cout << "Enter journal entry content: ";
                string content;
                getline(cin, content);
                journal.emplace_back(content);
                cout << "Journal entry added!" << endl;
                break;
            }
            case 2: {
                if (journal.empty()) {
                    cout << "No journal entries yet." << endl;
                } else {
                    cout << "\n--- Your Journal Entries ---" << endl;
                    for (const auto& entry : journal) {
                        entry.displayEntry();
                    }
                    cout << "----------------------------" << endl;
                }
                break;
            }
            case 3:
                cout << "Returning to Main Menu." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 3);
}

void manageTasks(vector<Task>& tasks) {
    int choice;
    do {
        cout << "\n========= Task Management =========" << endl;
        cout << "1. Add New Task" << endl;
        cout << "2. View All Tasks" << endl;
        cout << "3. Mark Task as Completed" << endl;
        cout << "4. Back to Main Menu" << endl;
        cout << "===================================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1: {
                cout << "Enter task description: ";
                string desc;
                getline(cin, desc);

                cout << "Enter priority (0=LOW, 1=MEDIUM, 2=HIGH): ";
                int prio_int;
                cin >> prio_int;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                Task::Priority prio = Task::LOW;
                if (prio_int == 1) {
                    prio = Task::MEDIUM;
                } else if (prio_int == 2) {
                    prio = Task::HIGH;
                }

                cout << "Enter due date (e.g., 2026-05-15 or N/A): ";
                string dueDate;
                getline(cin, dueDate);

                tasks.emplace_back(desc, prio, dueDate);
                cout << "Task added!" << endl;
                break;
            }
            case 2: {
                if (tasks.empty()) {
                    cout << "No tasks yet." << endl;
                } else {
                    cout << "\n--- Your Task List ---" << endl;
                    for (size_t i = 0; i < tasks.size(); ++i) {
                        cout << "Task #" << (i + 1) << ":" << endl;
                        tasks[i].displayTask();
                    }
                    cout << "----------------------" << endl;
                }
                break;
            }
            case 3: {
                if (tasks.empty()) {
                    cout << "No tasks to mark as completed." << endl;
                    break;
                }
                cout << "Enter the number of the task to mark as completed: ";
                int taskNum;
                cin >> taskNum;
                if (cin.fail() || taskNum < 1 || static_cast<size_t>(taskNum) > tasks.size()) {
                    cout << "Invalid task number." << endl;
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                } else {
                    tasks[taskNum - 1].markCompleted();
                    cout << "Task #" << taskNum << " marked as completed." << endl;
                }
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }
            case 4:
                cout << "Returning to Main Menu." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 4);
}