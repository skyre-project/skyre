// name: GFxLoadStates::SubmitBackgroundTask  // src: GUESS (confidence: medium) (hands a task to the object at +30, the task manager)
// Gives a task to the threads of the game, if it has set up a task manager. False if not, or if the manager does not take it.
#include "types/GFxLoadStates.h"

struct TaskManager {  // GFxTaskManager
    virtual void Destroy(unsigned flags);
    virtual bool AddTask(void* task);  // 08
};

extern "C" bool sub_140df9820(const GFxLoadStates* states, void* task) {
    auto* manager = (TaskManager*)states->pTaskManager;
    return manager && manager->AddTask(task);
}
