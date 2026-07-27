#ifndef TASK_H
#define TASK_H

#include <iostream>
#include <string>
using namespace std;

// Structure for each task
struct task{
    int id;
    string title;
    float duration;
    int priority;
    task* next;
};

class do_task{
private:
    task* front;

public:
    // Constructor
    do_task();

    // Add task according to priority
    void addTask(int i, string t, float d, int p);

    // Delete tasks
    void remove_last();
    void remove_first();
    void remove_specific(int i);

    // Display/update all tasks
    void display();

    // Search task by ID
    void search_task(int i);

    // Count tasks of a specific priority
    int countPriority(int p);

    // Display total tasks and total time
    int totalTasksAndTime();

    // Perform highest priority and shortest time task
    void performTask();
};

#endif