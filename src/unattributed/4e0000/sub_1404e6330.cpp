// name: BSTaskPool::DequeueAndWait  // src: GUESS (confidence: low) (pops node from 20 bucketed intrusive lists at +0x78, then polls a completion check with periodic Sle)
// Scans 20 intrusive-list slots at +0x78 to unlink one node, then polls sub_1404e6460 (TeleportDoorSearch::AdvanceBucketQueue) with periodic Sleep(1); returns +0x120.
#include "types/TeleportDoorSearch.h"
#include "types/AStarSearch.h"
#include <windows.h>
struct AStarSearch;

namespace {
// Struct_1404e6330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6330_self {
    unsigned char _pad_0[0x78];
    long long openNodeBuckets;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6330_self) == 0x80, "Struct_1404e6330_self layout");
}

namespace {
// Struct_1404e6330_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6330_next {
    unsigned char _pad_0[0x48];
    long long prevSlot;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6330_next) == 0x50, "Struct_1404e6330_next layout");
}

namespace {
// Struct_1404e6330_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6330_node {
    unsigned char _pad_0[0x48];
    long long prevSlot;                    // 48  src: GUESS (medium)
    long long next;                    // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6330_node) == 0x58, "Struct_1404e6330_node layout");
}

extern "C" bool AStarSearch_ParentSpaceNode_TeleportLink_1_BuildPathStep(AStarSearch* self);  // 1404e6460

extern "C" long long sub_1404e6330(TeleportDoorSearch* taskPool /* src: GUESS (medium) */) {
    AStarSearch* const self_ = taskPool;
    Struct_1404e6330_self* self = (Struct_1404e6330_self*)taskPool;
    Struct_1404e6330_node* node = 0;  // src: GUESS (medium)
    unsigned int slotIndex = 0;  // src: GUESS (medium)
    long long* slot = &self->openNodeBuckets;  // src: GUESS (medium)
    Struct_1404e6330_next* next;  // src: GUESS (medium)
    long long newHead;  // src: GUESS (medium)
    int pollCount;  // src: GUESS (medium)
    bool done;  // src: GUESS (medium)
    // Find the first non-empty slot among the first 20 entries.
    while (!*slot) {
        ++slotIndex;
        ++slot;
        if (slotIndex >= 0x14)
            goto LABEL_9;
    }
    next = (Struct_1404e6330_next*)*(long long*)(*slot + 0x50);
    node = (Struct_1404e6330_node*)*slot;
    if (next) {
        next->prevSlot = (long long)slot;
        newHead = *(long long*)(*slot + 0x50);
    } else {
        newHead = 0;
    }
    *slot = newHead;
    node->prevSlot = 0;
    node->next = 0;
LABEL_9:
    self_->lastSearchedNode = (long long)node;
    pollCount = 0;
    self_->bestNodeSoFar = (long long)node;
    do {
        done = AStarSearch_ParentSpaceNode_TeleportLink_1_BuildPathStep(taskPool);
        // Throttle: yield briefly every 50 polls when the flag at +0x148 is set.
        if (self_->isRunningInTasklet) {
            if (++pollCount == 0x32) {
                pollCount = 0;
                Sleep(1u);
            }
        }
    } while (!done);
    return self_->lastSearchedNode;
}
