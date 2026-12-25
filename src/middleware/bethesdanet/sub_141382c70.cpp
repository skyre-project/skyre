// name: bnet::TaskList::CancelAll  // src: GUESS (confidence: medium) (marks every task as cancelled and tells those that were not)
// Cancels all tasks, each of them once.
#include <intrin.h>
#include "bnet_support.h"

struct Task {
    struct Vtbl {
        void* slots00[4];               // 00
        void (*OnCancel)(Task* self);   // 20
    };
    const Vtbl* vtbl;                   // 00
    char unk08[9];                      // 08
    char isCancelled;                   // 11
};
static_assert(offsetof(Task, isCancelled) == 0x11, "Task layout");
struct TaskList {
    char unk00[0x20];                                // 00
    bnet::SmallVector<bnet::OwnedPointer, 1> tasks;  // 20
};
static_assert(offsetof(TaskList, tasks.inlineItems) == 0x40, "TaskList layout");
extern "C" void bnet_TaskList_TakeNewTasks(TaskList* self);  // 141382720: moves the new tasks into the list

extern "C" void sub_141382c70(TaskList* self) {
    bnet_TaskList_TakeNewTasks(self);
    bnet::OwnedPointer* first = self->tasks.IsInline() ? self->tasks.inlineItems : self->tasks.first;
    bnet::OwnedPointer* last = first + self->tasks.size;
    for (bnet::OwnedPointer* item = first; item != last; ++item) {
        Task* task = (Task*)item->object;
        if (!_InterlockedExchange8(&task->isCancelled, true))
            task->vtbl->OnCancel(task);
    }
}
