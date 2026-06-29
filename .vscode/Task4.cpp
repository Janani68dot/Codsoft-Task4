#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

struct Task {
    string name;
    bool completed;
};

vector<Task> tasks;

// Safe input function for getline
void getLineSafe(string &input) {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, input);
}

// Add task
void addTask() {
    Task t;

    cout << "Enter task: ";
    getLineSafe(t.name);

    t.completed = false;
    tasks.push_back(t);

    cout << "Task added successfully!\n";
}

// View tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\n--- TO-DO LIST ---\n";
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name
             << " [" << (tasks[i].completed ? "Completed" : "Pending") << "]\n";
    }
}

// Mark task completed
void markCompleted() {
    int index;

    viewTasks();
    if (tasks.empty()) return;

    cout << "Enter task number to mark completed: ";
    cin >> index;

    if (index > 0 && index <= (int)tasks.size()) {
        tasks[index - 1].completed = true;
        cout << "Task marked as completed!\n";
    } else {
        cout << "Invalid task number!\n";
    }
}

// Delete task
void deleteTask() {
    int index;

    viewTasks();
    if (tasks.empty()) return;

    cout << "Enter task number to delete: ";
    cin >> index;

    if (index > 0 && index <= (int)tasks.size()) {
        tasks.erase(tasks.begin() + index - 1);
        cout << "Task deleted successfully!\n";
    } else {
        cout << "Invalid task number!\n";
    }
}

// Menu
int main() {
    int choice;

    do {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: markCompleted(); break;
            case 4: deleteTask(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}