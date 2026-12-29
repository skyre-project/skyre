// name: TaskQueueInterface::RunQueuedTasks  // src: GUESS (confidence: high) (Resets the task buffer, then pops and runs every task of the queue; called on TaskQueueInterface's instance)
// Runs every task in the queue. The buffer that new tasks are written to starts over at its beginning.
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

namespace {

struct TaskQueue;
using Task = char[0x80];

struct TaskQueue {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual bool Pop(Task* task);  // 20

    char unk8[0x28];
    int numTasks;  // 30
    int unk34;
    void (*runTask)(Task* task);  // 38
};

struct TaskInterface {
    TaskQueue* queue;                   // 00
    char* buffer;                       // 08
    char* bufferPlace;                  // 10
};

}  // namespace

extern "C" clib::BSSpinLock DAT_143242688;
extern "C" void TaskQueueInterface_SaveAndSetThreadBit(bool* wasRunning);  // 1406e4b60: marks this thread as one that runs tasks
extern "C" void sub_1406e4c00(bool* wasRunning);  // puts the old state back

namespace {
struct TaskThreadScope {
    bool wasRunning;
    TaskThreadScope() { TaskQueueInterface_SaveAndSetThreadBit(&wasRunning); }
    ~TaskThreadScope() { sub_1406e4c00(&wasRunning); }
};
}  // namespace

extern "C" void sub_140667130(TaskInterface* self) {
    TaskThreadScope scope;
    spinlock::Lock(&g_TaskQueueInterface_RunQueuedTasks_data);
    self->bufferPlace = self->buffer;
    spinlock::Unlock(&g_TaskQueueInterface_RunQueuedTasks_data);

    TaskQueue* queue = self->queue;
    Task task;
    while (queue->numTasks > 0 && queue->Pop(&task))
        queue->runTask(&task);
}
