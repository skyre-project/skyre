// name: BSResource::DrainDeferredNodes  // src: GUESS (confidence: low) (round-robin slot lock over 8 buckets, detaches a list, then runs per-node callbacks and a counter bu)
// sub_140fd6d70: lock bucket (idx from a1+0xC0), detach list, drain nodes via callbacks.
#include <windows.h>
#include <intrin.h>

namespace {
struct DrainNode {
    unsigned char _pad_0[0x18];
    DrainNode* next;  // 18
};
// One of the eight queues: a spin lock and a list with its tail link.
struct DrainQueue {
    volatile long lock;
    DrainNode* head;
    DrainNode** tail;
    __forceinline bool PopAll(DrainNode*& first, DrainNode**& last) {
        bool popped = false;
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        DrainNode* list = head;
        if (list) {
            last = tail;
            tail = &head;
            first = list;
            head = 0;
            popped = true;
        }
        lock = 0;
        _mm_mfence();
        return popped;
    }
};
struct DrainQueuePool {
    DrainQueue queues[8];
    unsigned int index;  // C0
};
struct DrainNotify {
    virtual void Slot00();
    virtual void Notify();
};
struct DrainDispatcher {
    void* object;
    DrainNotify* notify;
    unsigned int count;
};
}

extern "C" void BSResource_EntryQueue_SortEntries(void* queue, void* list, void* arg3);  // 140fd4180
extern "C" void BSResource_EntryDB_BSTextureDB_DBTraits_HandleRequest(void* object, void* node);  // 140fd4e50

// body: MUDCRAB (unmapped/support/FreeFunction_fd6d70.cpp)
extern "C" void sub_140fd6d70(DrainQueuePool* pool, DrainDispatcher* dispatcher, void* sortContext /* src: GUESS (low) */) {
    unsigned int slot;
    unsigned int next;
    do {
        slot = pool->index;
        next = (slot + 1) & 7;
    } while ((unsigned int)_InterlockedCompareExchange((volatile long*)&pool->index, next, slot) != slot);

    DrainNode* list = 0;
    DrainNode** tail = 0;
    DrainQueue* queue = &pool->queues[slot];
    if (queue->PopAll(list, tail)) {
        DrainNode* moreHead = 0;
        DrainNode** moreTail = 0;
        while (queue->PopAll(moreHead, moreTail)) {
            *tail = moreHead;
            tail = moreTail;
        }
        BSResource_EntryQueue_SortEntries(queue, &list, sortContext);
        DrainNode* node = list;
        while (node) {
            DrainNode* following = node->next;
            node->next = 0;
            BSResource_EntryDB_BSTextureDB_DBTraits_HandleRequest(dispatcher->object, node);
            DrainNotify* notify = dispatcher->notify;
            if (notify)
                notify->Notify();
            ++dispatcher->count;
            node = following;
        }
    }
}
