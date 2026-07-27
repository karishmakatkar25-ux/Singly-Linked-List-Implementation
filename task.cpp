#include "task.h"

do_task::do_task(){
    front = NULL;
}
// Add task according to priority
void do_task::addTask(int i, string t, float d, int p){
    if (p < 1 || p > 5){
        cout << "Invalid priority! Enter priority from 1 to 5."
             << endl;
        return;
    }
    task* nt = new task;
    nt->id = i;
    nt->title = t;
    nt->duration = d;
    nt->priority = p;
    nt->next = NULL;

    // Case 1: Empty list
    if (front == NULL){
        front = nt;
        return;
    }
    // Case 2: New task has higher priority
    // than the first task
    if (p > front->priority){
        nt->next = front;
        front = nt;
        return;
    }

    // Find correct position
    task* ptr = front;

    while (ptr->next != NULL &&
           ptr->next->priority >= p) {
        ptr = ptr->next;
    }
    // Insert new task
    nt->next = ptr->next;
    ptr->next = nt;
     cout << "Task added successfully!" << endl;
}

//delete last task
void do_task::remove_last() {
    task *ptr = NULL;

    // for emplty task
    if (front == NULL)
        return;
    //for 1st task only
    if (!front->next)
    {
        ptr = front;
        front = NULL;
        return;
    }
    // other conditions
    ptr = front;
    while (ptr->next->next){
        ptr = ptr->next;
    }

    task* temp = ptr->next;
    ptr->next = NULL;
    return;
}

// delete first task
void do_task::remove_first(){
    task* ptr = NULL;

    //for empty
    if (front == NULL)
        return;
    // Store first task
    ptr = front;
    // Move front to the second task
    front = front->next;

    // Remove first task
    ptr = NULL;
    return;
}

void do_task::remove_specific(int i){
    task* ptr = NULL;

    // Empty list
    if (front == NULL)
        return;
    // Only one node
    if (front->next == NULL){
        if (front->id == i)
        {
            ptr = front;
            front = NULL;
            ptr = NULL;
            return;
        }
        else
        {
            cout << "Task not found!" << endl;
            return;
        }
    }

    // More than one node
    // First node
    if (front->id == i) {
        ptr = front;
        front = front->next;
        ptr = NULL;
        return;
    }

    // Middle node or Last node
    ptr = front;
    while (ptr->next != NULL) {
        if (ptr->next->id == i)
        {
            task* temp = ptr->next;
            ptr->next = ptr->next->next;
            temp = NULL;
            return;
        }
        ptr = ptr->next;
    }
    // Task not found
    cout << "Task not found!" << endl;
}

// Display, update all tasks
void do_task::display(){
    task* ptr = front;
    if (ptr == NULL) {
        cout << "List is empty " << endl;
        return;
    }

    while (ptr != NULL){
        cout << "ID " << ptr->id << endl;
        cout << "Title " << ptr->title << endl;
        cout << "Duration" << ptr->duration << endl;
        cout << "Priority" << ptr->priority << endl;
        cout << "" << endl;

        ptr = ptr->next;
    }
}

// Search
void do_task::search_task(int i){
    task* ptr = front;

    while (ptr != NULL) {
        if (ptr->id == i) {
            cout << "Task found!" << endl;
            cout << "Title " << ptr->title << endl;
            cout << "Duration" << ptr->duration << endl;
            cout << "Priority" << ptr->priority << endl;
            cout << "" << endl;
            return;
        }
        ptr = ptr->next;
    }
    cout << "Task not found!" << endl;
}

// Count tasks of a specific priority
int do_task::countPriority(int p){
    int count = 0;

    task* ptr = front;
    while (ptr != NULL){
        if (ptr->priority == p) {
            count++;
        }
        ptr = ptr->next;
    }
    return count;
}

// Display total number of tasks and total time
int do_task::totalTasksAndTime(){
    int totalTasks = 0;
    float totalTime = 0;

    task* ptr = front;
    while (ptr != NULL){
        totalTasks++;
        totalTime += ptr->duration;

        ptr = ptr->next;
    }
    cout << "\nTOTAL TASKS AND TIME" << endl;
    cout << "Total number of tasks: "
         << totalTasks << endl;

    cout << "Total time required: "
         << totalTime << " hours" << endl;

    return totalTasks;
}

// Perform task by highest priority and shortest time
void do_task::performTask() {
    // Check if list is empty
    if (front == NULL) {
        cout << "Task list is empty!" << endl;
        return;
    }

    task* ptr = front;
    // Assume first task is the best task
    task* best = front;

    // Previous node of best task
    task* bestPrev = NULL;

    // Previous node of current task
    task* prev = NULL;

    // Find highest priority task
    while (ptr != NULL) {
        // Higher priority is selected
        if (ptr->priority > best->priority)  {
            best = ptr;
            bestPrev = prev;
        }
        // Same priority -> shorter duration
        else if (ptr->priority == best->priority &&
                 ptr->duration < best->duration) {
            best = ptr;
            bestPrev = prev;
        }
        prev = ptr;
        ptr = ptr->next;
    }

    // Display task to be performed
    cout << "\nPERFORMING TASK" << endl;
    cout << "ID: " << best->id << endl;
    cout << "Title: " << best->title << endl;
    cout << "Duration: " << best->duration << " hours" << endl;
    cout << "Priority: " << best->priority << endl;

    // Remove best task from linked list
    if (bestPrev == NULL){
        // Best task is the first node
        front = best->next;
    }
    else{
        // Best task is middle or last node
        bestPrev->next = best->next;
    }
    cout << "Task performed successfully!" << endl;
}