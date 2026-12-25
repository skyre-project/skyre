// name: bnet::OperationQueue::Pop  // src: GUESS (confidence: medium) (takes the next operation; the writers have a list of their own)
// Takes the next operation out of the queue. The queue has two lists: one is filled while the other one is worked off; when that is
// done, they change places. The result is empty if there is nothing to do.
#include "bnet_support.h"

struct OperationList {
    char lock[0x28];                    // 00  a critical section
    bnet::OwnedPointer* first;          // 28  a vector
    bnet::OwnedPointer* last;           // 30
    bnet::OwnedPointer* endOfBlock;     // 38
};
static_assert(sizeof(OperationList) == 0x40, "OperationList layout");
struct OperationQueue {
    void* unk00;                        // 00
    int written;                        // 08  the list that gets new operations, 0 or 1
    int pad0c;                          // 0c
    OperationList lists[2];             // 10
    size_t position;                    // 90  of the next operation in the other list
    char readLock[0x28];                // 98  a critical section
    __forceinline OperationList* Reading() { return &lists[(long long)written ^ 1]; }
};
static_assert(offsetof(OperationQueue, position) == 0x90 && offsetof(OperationQueue, readLock) == 0x98, "OperationQueue layout");
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

struct Locked {
    void* lock;
    __forceinline explicit Locked(void* section) : lock(section) {
        if (lock)
            bnet_CriticalSection_Lock(lock);
    }
    __forceinline ~Locked() {
        if (lock)
            bnet_CriticalSection_Unlock(lock);
    }
};

static __forceinline void SwapLists(OperationQueue* self) {
    bnet_CriticalSection_Lock(self->lists[0].lock);
    bnet_CriticalSection_Lock(self->lists[1].lock);
    self->written ^= 1;
    bnet_CriticalSection_Unlock(self->lists[1].lock);
    bnet_CriticalSection_Unlock(self->lists[0].lock);
}

extern "C" bnet::OwnedPointer* sub_1413831f0(OperationQueue* self, bnet::OwnedPointer* result) {
    Locked locked(self->readLock);
    OperationList* list = self->Reading();
    if (self->position >= (size_t)(list->last - list->first)) {
        bnet::DestroyItems(list->first, list->last, [](bnet::OwnedPointer* item) { item->Reset(); });
        list->last = list->first;
        self->position = 0;
        SwapLists(self);
    }
    list = self->Reading();
    if (list->first == list->last) {
        result->object = nullptr;
        result->deleter = nullptr;
        return result;
    }
    bnet::OwnedPointer* item = &list->first[self->position++];
    *result = *item;
    item->object = nullptr;
    item->deleter = nullptr;
    return result;
}
