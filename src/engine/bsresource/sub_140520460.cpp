// name: BSResource::StreamQueue::Enqueue  // src: GUESS (confidence: medium) (gives a stream entry a node with its path and hangs it into one of eight queues that take turns; sub_14051d750 calls it)
// Puts a stream entry into the queue for its priority. When all path nodes are in use, the entries of the oldest queue are let go.
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"

struct StreamEntry;

extern "C" int sub_1405207b0(void* self, void* entry, void* isNew);  // takes a reference; what it returns is a status
extern "C" long long* BSResource_EntryDB_AssignHandle(void* target, void* entry);  // 14051e690: assigns a counted pointer
extern "C" void* MergeSortLinkedList_1d8d0(void* unused, void* list);  // 14051d8d0: sorts a list of entries
extern "C" void sub_14051fc10(void* self, void* entry);  // lets an entry go, which gives its node back
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* string, void* other);  // 140eb1040
extern "C" void BSFixedString_Release(void* string);  // 140eb1100

struct StreamNode {  // src: SHAPE
    void* unk00;
    clib::BSFixedString path;  // 08
};
struct StreamEntry {  // src: SHAPE
    unsigned char _pad_0[0x10];
    StreamNode* node;                   // 10
    StreamEntry* next;                  // 18
};

namespace {
constexpr long kQueues = 8;

struct List {
    StreamEntry* first;
    StreamEntry** last;  // the link the next entry goes into
};
struct Queue {
    volatile long lock;                 // 00
    List list;                          // 08

    __forceinline void Lock() {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline void Unlock() {
        lock = 0;
        _mm_mfence();
    }
    // Takes everything out. False when there is nothing.
    __forceinline bool TakeAll(List* taken) {
        bool isTaken = false;
        Lock();
        if (list.first) {
            *taken = list;
            list.first = nullptr;
            list.last = &list.first;
            isTaken = true;
        }
        Unlock();
        return isTaken;
    }
};
static_assert(sizeof(Queue) == 0x18, "stream queue layout");

struct StreamQueues {  // src: SHAPE
    unsigned char _pad_0[0x60];
    Queue queues[kQueues];              // 060
    volatile long current;              // 120
    unsigned char _pad_124[0x594];
    StreamNode* volatile freeNodes[64];  // 6B8
    volatile long freeNodeCount;         // 8B8
};
static_assert(sizeof(StreamQueues) == 0x8C0, "stream queues layout");

struct Backoff {
    unsigned waits = 0;
    __forceinline void Wait() {
        if (waits < 10000) {
            ++waits;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
};

__forceinline StreamNode* TakeNode(StreamQueues* self) {
    Backoff backoff;
    long count = self->freeNodeCount;
    for (;;) {
        const long seen = count;
        count = _InterlockedCompareExchange(&self->freeNodeCount, seen ? seen - 1 : 0, seen);
        if (count == seen)
            break;
        backoff.Wait();
    }
    if (!count)
        return nullptr;
    // The place is ours, but whoever gave the last node back may still be writing it.
    void* volatile* place = (void* volatile*)&self->freeNodes[count - 1];
    Backoff placeBackoff;
    void* node = *place;
    for (;;) {
        void* const seen = node;
        node = _InterlockedCompareExchangePointer(place, nullptr, seen);
        if (node && node == seen)
            break;
        placeBackoff.Wait();
    }
    _mm_mfence();
    return (StreamNode*)node;
}

__forceinline void EmptyOldestQueue(StreamQueues* self) {
    long index;
    do index = self->current;
    while (_InterlockedCompareExchange(&self->current, (index + 1) & (kQueues - 1), index) != index);
    Queue& queue = self->queues[index];
    List all = {};
    if (!queue.TakeAll(&all))
        return;
    for (List more; queue.TakeAll(&more); all.last = more.last) *all.last = more.first;
    MergeSortLinkedList_1d8d0(&queue, &all.first);
    for (StreamEntry* entry = all.first; entry;) {
        StreamEntry* next = entry->next;
        entry->next = nullptr;
        sub_14051fc10(self, entry);
        entry = next;
    }
}
}

extern "C" int sub_140520460(StreamQueues* self, const char* path, StreamEntry* entry, StreamEntry** result, int priority) {
    int isNew = 0;
    const int status = sub_1405207b0(self, entry, &isNew);
    BSResource_EntryDB_AssignHandle(result, entry);
    if (isNew != 1)
        return status;
    for (;;) {
        clib::BSFixedString name;
        BSFixedString_ctor_b0f90(&name, path);
        StreamNode* node = TakeNode(self);
        if (node) {
            entry->node = node;
            BSFixedString_ctor_b1040(&node->path, &name);
        }
        BSFixedString_Release(&name);
        if (node)
            break;
        EmptyOldestQueue(self);
    }
    Queue& queue = self->queues[(self->current + priority) & (kQueues - 1)];
    if (entry) {
        queue.Lock();
        *queue.list.last = entry;
        queue.list.last = &entry->next;
        queue.Unlock();
    }
    return status;
}
