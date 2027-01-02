// name: NetQueueSet::TotalCount  // src: GUESS (confidence: low) (returns the number of entries in two lock-guarded lists of one object; the packet's Hex-Rays text names no class)
// sub_1413487d0: counts the entries of two lists, each read under its own critical section, and returns the sum.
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

extern "C" size_t sub_1413487d0(TaskQueues* self) {
    size_t first = CountTasks(&self->lists[0]);
    return first + CountTasks(&self->lists[1]);
}
