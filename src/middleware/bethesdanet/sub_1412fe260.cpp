// name: bnet::TaskQueues::GetCount  // src: GUESS (confidence: medium) (adds up the lengths of two lists, each under its own lock)
// How many tasks wait in the two lists together.
#include "bnet_containers.h"

struct LockedList {
    char lock[0x28];                         // 00  CRITICAL_SECTION
    bnet::Vector<bnet::OwnedPointer> tasks;  // 28
};
static_assert(sizeof(LockedList) == 0x40, "LockedList layout");
struct TaskQueues {
    void* unk00[2];                     // 00
    LockedList lists[2];                // 10
};
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

static __forceinline size_t CountTasks(LockedList* list) {
    bnet_CriticalSection_Lock(list->lock);
    size_t count = list->tasks.last - list->tasks.first;
    bnet_CriticalSection_Unlock(list->lock);
    return count;
}

extern "C" size_t sub_1412fe260(TaskQueues* self) {
    size_t first = CountTasks(&self->lists[0]);
    return first + CountTasks(&self->lists[1]);
}
