#include "Task.h"
#include <iostream>

using namespace std;

// Constructor
Task::Task(const string& description, Priority priority, const string& dueDate)
    : taskDescription(description), taskPriority(priority), taskDueDate(dueDate), completed(false) {
}

// Getter for description
string Task::getDescription() const {
    return taskDescription;
}

// Getter for priority enum
Task::Priority Task::getPriority() const {
    return taskPriority;
}

// Getter for priority as a string
string Task::getPriorityString() const {
    switch (taskPriority) {
        case LOW:    return "Low";
        case MEDIUM: return "Medium";
        case HIGH:   return "High";
        default:     return "Unknown"; // Should not happen with valid Priority enum
    }
}

// Getter for due date
string Task::getDueDate() const {
    return taskDueDate;
}

// Getter for completion status
bool Task::isCompleted() const {
    return completed;
}

// Setter for description - THIS IS THE CORRECTED PART
void Task::setDescription(const string& description) {
    taskDescription = description;
}

// Setter for priority
void Task::setPriority(Priority priority) {
    taskPriority = priority;
}

// Setter for due date
void Task::setDueDate(const string& dueDate) {
    taskDueDate = dueDate;
}

// Mark task as completed
void Task::markCompleted() {
    completed = true;
}

// Mark task as pending
void Task::markPending() {
    completed = false;
}

// Display method
void Task::displayTask() const {
    cout << "------------------------------------------" << endl;
    cout << "Task:       " << taskDescription << endl;
    cout << "Priority:   " << getPriorityString() << endl;
    cout << "Due Date:   " << taskDueDate << endl;
    cout << "Status:     " << (completed ? "Completed" : "Pending") << endl;
    cout << "------------------------------------------" << endl;
}