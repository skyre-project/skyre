// name: bnet::TaskQueue::Update  // src: GUESS (confidence: low) (starts or continues the first task in the list)
// Takes in new tasks, then starts the first task or lets it go on, and reports what it waits for.
#include <intrin.h>
#include "bnet_support.h"

struct Task {
    struct Vtbl {
        void* slots00[2];               // 00
        void (*Start)(Task* self);      // 10
        void (*Update)(Task* self);     // 18
        void* slots20[2];               // 20
        bool (*IsDone)(Task* self);     // 30
    };
    const Vtbl* vtbl;                   // 00
    void* volatile waitsFor;            // 08
    volatile char isStarted;            // 10
};
static_assert(offsetof(Task, isStarted) == 0x10, "Task layout");
struct TaskQueue {
    struct Vtbl {
        void* slots00[5];                                 // 00
        void (*OnWait)(TaskQueue* self, void* waitsFor);  // 28
        void* slot30;                                     // 30
        void (*Finish)(TaskQueue* self);                  // 38
    };
    const Vtbl* vtbl;                                // 00
    char unk08[0x18];                                // 08
    bnet::SmallVector<bnet::OwnedPointer, 1> tasks;  // 20  its real room is not known
};
static_assert(offsetof(TaskQueue, tasks.inlineItems) == 0x40, "TaskQueue layout");
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(TaskQueue* self);  // 141382d40: takes in new tasks

extern "C" void sub_14130a960(TaskQueue* self) {
    bnet_TaskList_TakeNewTasks_Thunk(self);
    bnet::OwnedPointer* first = self->tasks.IsInline() ? self->tasks.inlineItems : self->tasks.first;
    if (self->tasks.size != 0) {
        Task* task = (Task*)first->object;
        if (!task->vtbl->IsDone(task)) {
            if (!task->isStarted) {
                task->vtbl->Start(task);
                _InterlockedExchange8(&task->isStarted, 1);
            }
            task->vtbl->Update(task);
        }
        task->vtbl->IsDone(task);
        if (task->waitsFor)
            self->vtbl->OnWait(self, task->waitsFor);
    }
    self->vtbl->Finish(self);
}
