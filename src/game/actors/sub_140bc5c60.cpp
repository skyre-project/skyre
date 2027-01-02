// name: ProcessRingSlotDeferredQueue  // src: GUESS (confidence: low) (round-robin 8-slot ring with spin-locked list detach, then per-node dispatch and handler vtable call)
// sub_140bc5c60: spin-lock a ring slot (0x18 bytes at a1+0xC0 index), detach its list, and dispatch each node.
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc5c60_node: a queued entry; the link to the next entry is at 18; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140bc5c60_node {
    unsigned char _pad_0[0x18];
    Struct_140bc5c60_node* pNext;  // 18
};
}

namespace {
// Struct_140bc5c60_slot: one of the eight queue slots: spin lock word, list head and tail link; a record only this function uses
struct Struct_140bc5c60_slot {
    volatile long uiLock;  // 00
    unsigned char _pad_4[0x4];
    Struct_140bc5c60_node* pHead;  // 08
    Struct_140bc5c60_node** ppTail;  // 10
};
static_assert(sizeof(Struct_140bc5c60_slot) == 0x18, "Struct_140bc5c60_slot layout");
}

namespace {
// Struct_140bc5c60_container: the pool of eight queue slots and the round-robin index at C0; src: SHAPE (class not known)
struct Struct_140bc5c60_container {
    Struct_140bc5c60_slot queues[8];  // 00
    unsigned int uiIndex;  // C0
    unsigned char _pad_c4[0x4];
};
static_assert(sizeof(Struct_140bc5c60_container) == 0xC8, "Struct_140bc5c60_container layout");
}

namespace {
// Struct_140bc5c60_sinkCopy: the dispatcher the entries are handed to: object, notified sub-object and call counter
struct Struct_140bc5c60_sinkCopy {
    void* pObj;  // 00
    BSResource__IEntryDB__NotifyLoadDone* pSub;  // 08
    unsigned int uiCount;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc5c60_sinkCopy) == 0x18, "Struct_140bc5c60_sinkCopy layout");
}

extern "C" void SortLinkedListByKey_c5af0(void* slot, void* list, void* arg);  // 140bc5af0
extern "C" void ReleaseCacheEntry(void* obj, void* node);  // 140bc83a0

namespace {
// PopAll of one slot: takes the whole list under the slot's spin lock; false when the list was empty
inline bool PopAll_140bc5c60(Struct_140bc5c60_slot* slot, Struct_140bc5c60_node*& head, Struct_140bc5c60_node**& tail) {
    bool popped = false;
    while (_InterlockedCompareExchange(&slot->uiLock, 1, 0) != 0)
        Sleep(0);
    _mm_mfence();
    Struct_140bc5c60_node* first = slot->pHead;
    if (first) {
        tail = slot->ppTail;
        slot->ppTail = &slot->pHead;
        head = first;
        slot->pHead = nullptr;
        popped = true;
    }
    slot->uiLock = 0;
    _mm_mfence();
    return popped;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_429fd0.cpp)
extern "C" void sub_140bc5c60(Struct_140bc5c60_container* container /* src: GUESS (medium) */, Struct_140bc5c60_sinkCopy* sink /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */) {
    unsigned int slotIndex;
    unsigned int next;
    do {
        slotIndex = container->uiIndex;
        next = (slotIndex + 1) & 7;
    } while ((unsigned int)_InterlockedCompareExchange((volatile long*)&container->uiIndex, next, slotIndex) != slotIndex);
    Struct_140bc5c60_slot* slot = &container->queues[slotIndex];
    Struct_140bc5c60_node* list = nullptr;
    Struct_140bc5c60_node** tail = nullptr;
    if (PopAll_140bc5c60(slot, list, tail)) {
        Struct_140bc5c60_node* moreHead = nullptr;
        Struct_140bc5c60_node** moreTail = nullptr;
        while (PopAll_140bc5c60(slot, moreHead, moreTail)) {
            *tail = moreHead;
            tail = moreTail;
        }
        SortLinkedListByKey_c5af0(slot, &list, arg);
        Struct_140bc5c60_node* node = list;
        while (node) {
            Struct_140bc5c60_node* nextNode = node->pNext;
            node->pNext = nullptr;
            ReleaseCacheEntry(sink->pObj, node);
            BSResource__IEntryDB__NotifyLoadDone* pSub = sink->pSub;  // src: GUESS (low)
            if (pSub)
                pSub->operator_();
            ++sink->uiCount;
            node = nextNode;
        }
    }
}
