#include "task.h"

int main()
{
    do_task d;

    // Add tasks according to priority
    d.addTask(1, "Complete DSA Assignment", 2.0, 3);
    d.addTask(2, "Submit Project Report", 3.0, 5);
    d.addTask(3, "Prepare for Viva", 1.0, 4);
    d.addTask(4, "Attend Team Meeting", 4.0, 2);
    d.addTask(5, "Read Research Paper", 5.0, 1);

    // Display all tasks
    cout << "\n========== ALL TASKS =========="<< endl;
    d.display();

    // Search task by ID
    cout << "\n========== SEARCH TASK =========="<< endl;
    d.search_task(3);

    // Count each priority
    cout << "\n========== COUNT OF EACH PRIORITY =========="<< endl;

    for (int i = 5; i >= 1; i--){
        cout << "Priority " << i << ": "
             << d.countPriority(i)
             << " task(s)" << endl;
    }

    // Display total number of tasks and total time
    cout << "\n===== TOTAL TASKS AND TIME ====="<< endl;
    d.totalTasksAndTime();

    // Perform highest priority and shortest time task
    cout << "\n===== PERFORM TASK ====="<< endl;
    d.performTask();

    // Display remaining tasks
    cout << "\n===== REMAINING TASKS ====="<< endl;
    d.display();

    // Delete specific task
    cout << "\n===== REMOVE SPECIFIC TASK ====="<< endl;
    d.remove_specific(1);

    // Display tasks after deletion
    cout << "\n===== TASKS AFTER DELETION ====="<< endl;
    d.display();

    return 0;
}