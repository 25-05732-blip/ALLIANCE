#ifndef TASK_H
#define TASK_H

#include <string>
#include <chrono>
#include <ctime>

class Task {
public:
    enum Priority {
        LOW,
        MEDIUM,
        HIGH
    };

    Task(const std::string& description = "New Task", Priority priority = LOW,
         const std::string& dueDate = "N/A");

    std::string getDescription() const;
    Priority getPriority() const;
    std::string getPriorityString() const;
    std::string getDueDate() const;
    bool isCompleted() const;

    void setDescription(const std::string& description);
    void setPriority(Priority priority);
    void setDueDate(const std::string& dueDate);
    void markCompleted();
    void markPending();

    void displayTask() const;

private:
    std::string taskDescription;
    Priority taskPriority;
    std::string taskDueDate;
    bool completed;
};

#endif // TASK_H