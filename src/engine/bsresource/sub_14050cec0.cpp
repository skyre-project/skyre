// name: BSResourceEntryPool::DrainReleaseSlot  // src: GUESS (confidence: medium) (rotates an 8-slot index at +0xC0, spin-locks a slot, detaches its list, sorts it, releases each entr)
// Spin-locked bucket drain: pops nodes from a 0x18-byte slot, calls sub_14050cd50 on the list, then releases each entry via sub_14050ee90 and a vcall.
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_14050cec0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050cec0_item {
    unsigned char _pad_0[0x18];
    char* nextItem;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14050cec0_item) == 0x20, "Struct_14050cec0_item layout");
}

// Opaque_14050cec0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cec0_unused3;

namespace {
// Struct_14050cec0_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050cec0_queue {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_14050cec0_queue) == 0xC8, "Struct_14050cec0_queue layout");
}

namespace {
// Struct_14050cec0_dispatchCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050cec0_dispatchCtx {
    void* owner;                        // 00  src: GUESS (low)
    void* notifyTarget;                        // 08  src: GUESS (medium)
    int processedCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14050cec0_dispatchCtx) == 0x18, "Struct_14050cec0_dispatchCtx layout");
}

namespace {
// Struct_14050cec0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050cec0_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14050cec0_bucket) == 0x18, "Struct_14050cec0_bucket layout");
}

extern "C" void* sortLinkedListByKey(void* a1, void* a2, void* a3);  // 14050cd50
extern "C" void* sub_14050ee90(void* p, void* item);  // 14050ee90

namespace {
struct LoadNotifyTarget_14050cec0 {
    virtual void Destroy();
    virtual void Notify();
};
// one spin-locked queue of finished jobs
struct LoadQueueSlot_14050cec0 {
    volatile long lock;
    Struct_14050cec0_item* head;
    Struct_14050cec0_item** tail;

    __forceinline bool PopAll(Struct_14050cec0_item*& a_head, Struct_14050cec0_item**& a_tail) {
        bool popped = false;
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        Struct_14050cec0_item* first = head;
        if (first) {
            a_tail = tail;
            tail = &head;
            a_head = first;
            head = nullptr;
            popped = true;
        }
        lock = 0;
        _mm_mfence();
        return popped;
    }
};
struct LoadQueuePool_14050cec0 {
    LoadQueueSlot_14050cec0 slots[8];
    unsigned index;  // C0
};
}  // namespace


// body: MUDCRAB (unmapped/support/FreeFunction_5124a0.cpp)
extern "C" void sub_14050cec0(Struct_14050cec0_queue* queue /* src: GUESS (medium) */, Struct_14050cec0_dispatchCtx* dispatcher /* src: GUESS (medium) */, Opaque_14050cec0_unused3* unused3 /* src: GUESS (low) */) {
    LoadQueuePool_14050cec0* pool = (LoadQueuePool_14050cec0*)queue;
    unsigned slotIdx;  // src: GUESS (medium)
    unsigned next;
    // several threads claim queue slots atomically
    do {
        slotIdx = pool->index;
        next = (slotIdx + 1) & 7;
    } while ((unsigned)_InterlockedCompareExchange((volatile long*)&pool->index, (long)next, (long)slotIdx) != slotIdx);

    Struct_14050cec0_item* list = nullptr;
    Struct_14050cec0_item** tail = nullptr;
    LoadQueueSlot_14050cec0* slot = &pool->slots[slotIdx];
    if (slot->PopAll(list, tail)) {
        Struct_14050cec0_item* moreHead = nullptr;
        Struct_14050cec0_item** moreTail = nullptr;
        while (slot->PopAll(moreHead, moreTail)) {
            *tail = moreHead;
            tail = moreTail;
        }
        sortLinkedListByKey(slot, &list, unused3);
        Struct_14050cec0_item* item = list;  // src: GUESS (medium) current item being dispatched
        while (item) {
            Struct_14050cec0_item* nextItem = (Struct_14050cec0_item*)item->nextItem;
            item->nextItem = 0;
            sub_14050ee90(dispatcher->owner, item);
            LoadNotifyTarget_14050cec0* target = (LoadNotifyTarget_14050cec0*)dispatcher->notifyTarget;
            if (target)
                target->Notify();
            ++dispatcher->processedCount;
            item = nextItem;
        }
    }
}
