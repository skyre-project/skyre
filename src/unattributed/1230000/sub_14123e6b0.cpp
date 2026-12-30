// name: BSTaskPool::ProcessTaskQueues  // src: GUESS (confidence: low) (scans 20 priority list heads at +0x78, unlinks first non-empty, then pumps a worker with periodic Sl)
// Scan 20-slot list array at +0x78, unlink first non-empty head to +0x120, pump sub_14123e800 with periodic Sleep(1).
#include "types/BSPathSmootherPOVSearch.h"
#include <windows.h>

namespace {
// Struct_14123e6b0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e6b0_head {
    unsigned char _pad_0[0x88];
    long long prevLink;                    // 88  src: GUESS (medium)
    long long next;                    // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e6b0_head) == 0x98, "Struct_14123e6b0_head layout");
}

namespace {
// Struct_14123e6b0_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e6b0_nextNode {
    unsigned char _pad_0[0x88];
    void* prevLink;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e6b0_nextNode) == 0x90, "Struct_14123e6b0_nextNode layout");
}

// Callee is TimedEventQueue::Update (known name, comment only).
extern "C" bool TimedEventQueue_Update(BSPathSmootherPOVSearch* queue /* src: GUESS (medium) */);  // 14123e800

extern "C" long long sub_14123e6b0(BSPathSmootherPOVSearch* self /* src: GUESS (high) */) {
    Struct_14123e6b0_head* head;  // src: GUESS (medium) first non-empty list node, unlinked from the array
    unsigned slotIndex;  // src: GUESS (medium) index into the 20-slot array
    long long* slot;  // src: GUESS (medium) cursor into the array at self+0x78
    Struct_14123e6b0_nextNode* nextNode;  // src: GUESS (low) successor of head, stored at +0x90
    long long newSlotValue;  // src: GUESS (low) value written back into the slot
    int pumpCounter;  // src: GUESS (medium) counts pump iterations between Sleep calls
    bool done;  // src: GUESS (medium) result of the pump call
    head = 0;
    slotIndex = 0;
    slot = (long long*)&self->openNodeBuckets;
    while (!*slot) {
        ++slotIndex;
        ++slot;
        if (slotIndex >= 0x14)
            goto LABEL_9;
    }
    nextNode = (Struct_14123e6b0_nextNode*)*(long long*)(*slot + 0x90);
    head = (Struct_14123e6b0_head*)*slot;
    if (nextNode) {
        nextNode->prevLink = slot;
        newSlotValue = *(long long*)(*slot + 0x90);
    } else {
        newSlotValue = 0;
    }
    *slot = newSlotValue;
    head->prevLink = 0;
    head->next = 0;
LABEL_9:
    *(char**)&self->lastSearchedNode = (char*)head;
    pumpCounter = 0;
    *(char**)&self->bestNodeSoFar = (char*)head;
    do {
        done = TimedEventQueue_Update(self);
        if (self->isOnTaskletThread) {
            // Yield briefly every 50 pumps so the worker does not spin a core.
            if (++pumpCounter == 0x32) {
                pumpCounter = 0;
                Sleep(1);
            }
        }
    } while (!done);
    return self->lastSearchedNode;
}
