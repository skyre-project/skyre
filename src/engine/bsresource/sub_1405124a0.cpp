// name: BSResourceQueue::DrainBucket  // src: GUESS (confidence: low) (advances cursor at +0xC0 via CAS, spin-locks per-bucket list, detaches and dispatches items to a cal)
// Reconstructs sub_1405124a0 (drains lock-protected work queue bucket and dispatches items)
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1405124a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405124a0_item {
    unsigned char _pad_0[0x18];
    char* nextItem;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405124a0_item) == 0x20, "Struct_1405124a0_item layout");
}

// Opaque_1405124a0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405124a0_unused3;

namespace {
// Struct_1405124a0_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405124a0_queue {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1405124a0_queue) == 0xC8, "Struct_1405124a0_queue layout");
}

namespace {
// Struct_1405124a0_dispatchCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405124a0_dispatchCtx {
    void* owner;                        // 00  src: GUESS (low)
    void* notifyTarget;                        // 08  src: GUESS (medium)
    int processedCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405124a0_dispatchCtx) == 0x18, "Struct_1405124a0_dispatchCtx layout");
}

namespace {
// Struct_1405124a0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405124a0_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1405124a0_bucket) == 0x18, "Struct_1405124a0_bucket layout");
}

extern "C" void* SortLinkedListByKey_12330(void* a1, void* a2, void* a3);  // 140512330
extern "C" void* BSResource_ReleaseQueueEntryRef(void* p, void* item);  // 140514a30

namespace {
struct LoadNotifyTarget_1405124a0 {
    virtual void Destroy();
    virtual void Notify();
};
// one spin-locked queue of finished jobs
struct LoadQueueSlot_1405124a0 {
    volatile long lock;
    Struct_1405124a0_item* head;
    Struct_1405124a0_item** tail;

    __forceinline bool PopAll(Struct_1405124a0_item*& a_head, Struct_1405124a0_item**& a_tail) {
        bool popped = false;
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
        Struct_1405124a0_item* first = head;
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
struct LoadQueuePool_1405124a0 {
    LoadQueueSlot_1405124a0 slots[8];
    unsigned index;  // C0
};
}  // namespace


// body: MUDCRAB (unmapped/support/FreeFunction_5124a0.cpp)
extern "C" void sub_1405124a0(Struct_1405124a0_queue* queue /* src: GUESS (medium) */, Struct_1405124a0_dispatchCtx* dispatcher /* src: GUESS (medium) */, Opaque_1405124a0_unused3* unused3 /* src: GUESS (low) */) {
    LoadQueuePool_1405124a0* pool = (LoadQueuePool_1405124a0*)queue;
    unsigned slotIdx;  // src: GUESS (medium)
    unsigned next;
    // several threads claim queue slots atomically
    do {
        slotIdx = pool->index;
        next = (slotIdx + 1) & 7;
    } while ((unsigned)_InterlockedCompareExchange((volatile long*)&pool->index, (long)next, (long)slotIdx) != slotIdx);

    Struct_1405124a0_item* list = nullptr;
    Struct_1405124a0_item** tail = nullptr;
    LoadQueueSlot_1405124a0* slot = &pool->slots[slotIdx];
    if (slot->PopAll(list, tail)) {
        Struct_1405124a0_item* moreHead = nullptr;
        Struct_1405124a0_item** moreTail = nullptr;
        while (slot->PopAll(moreHead, moreTail)) {
            *tail = moreHead;
            tail = moreTail;
        }
        SortLinkedListByKey_12330(slot, &list, unused3);
        Struct_1405124a0_item* item = list;  // src: GUESS (medium) current item being dispatched
        while (item) {
            Struct_1405124a0_item* nextItem = (Struct_1405124a0_item*)item->nextItem;
            item->nextItem = 0;
            BSResource_ReleaseQueueEntryRef(dispatcher->owner, item);
            LoadNotifyTarget_1405124a0* target = (LoadNotifyTarget_1405124a0*)dispatcher->notifyTarget;
            if (target)
                target->Notify();
            ++dispatcher->processedCount;
            item = nextItem;
        }
    }
}
