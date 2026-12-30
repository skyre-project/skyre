// name: BSTaskQueue::DequeueAndDispatch  // src: GUESS (confidence: low) (scans 20 slots at +0x78, unlinks a node, polls and sleeps, then dispatches to sub_1404e5300)
// sub_1404e5530: scan 20 slots at +0x78 for a node, unlink it, spin on sub_1404e6460 (Sleep(1) every 50 iterations), then dispatch to sub_1404e5300.
#include "types/AStarSearch.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
struct AStarSearch;

namespace {
// Struct_1404e5530_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e5530_nextNode {
    unsigned char _pad_0[0x48];
    void* prevSlot;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e5530_nextNode) == 0x50, "Struct_1404e5530_nextNode layout");
}

namespace {
// Struct_1404e5530_unlinked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e5530_unlinked {
    unsigned char _pad_0[0x48];
    char* prevSlot;                        // 48  src: GUESS (medium)
    char* next;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e5530_unlinked) == 0x58, "Struct_1404e5530_unlinked layout");
}

// Opaque_1404e5530_dispatchA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e5530_dispatchA;

// Opaque_1404e5530_dispatchB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e5530_dispatchB;

extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" bool AStarSearch_ParentSpaceNode_TeleportLink_1_BuildPathStep(AStarSearch* self);  // 1404e6460
extern "C" void TeleportDoorSearch_FlattenResultList(AStarSearch* unused, void* node, void* a3, void* a4);  // 1404e5300

extern "C" bool sub_1404e5530(AStarSearch* self /* src: GUESS (high) */, Opaque_1404e5530_dispatchA* dispatchA /* src: GUESS (low) */, Opaque_1404e5530_dispatchB* dispatchB /* src: GUESS (low) */, bool allowFallback /* src: GUESS (medium) */) {
    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (medium)
    DWORD tid = GetCurrentThreadId();
    char threadFlag = mgr->IsTaskletThread(tid);  // src: GUESS (low)
    self->isRunningInTasklet = threadFlag;
    Struct_1404e5530_unlinked* unlinked = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    char** slot = (char**)&self->openNodeBuckets;  // src: GUESS (medium)
    while (!*slot) {
        ++idx;
        ++slot;
        if (idx >= 0x14)
            goto LABEL_9;
    }
    {
        // unlink the first occupied slot from its list
        Struct_1404e5530_nextNode* nextNode = (Struct_1404e5530_nextNode*)*(char**)(*slot + 0x50);  // src: GUESS (medium)
        unlinked = (Struct_1404e5530_unlinked*)*slot;
        char* newHead;  // src: GUESS (medium)
        if (nextNode) {
            nextNode->prevSlot = slot;
            newHead = *(char**)(*slot + 0x50);
        } else {
            newHead = 0;
        }
        *slot = newHead;
        unlinked->prevSlot = 0;
        unlinked->next = 0;
    }
LABEL_9:
    *(char**)&self->lastSearchedNode = (char*)unlinked;
    int spinCount = 0;  // src: GUESS (medium)
    *(char**)&self->bestNodeSoFar = (char*)unlinked;
    bool done;  // src: GUESS (medium)
    do {
        done = AStarSearch_ParentSpaceNode_TeleportLink_1_BuildPathStep(self);
        if (self->isRunningInTasklet) {
            // yield briefly every 50 polls
            if (++spinCount == 0x32) {
                spinCount = 0;
                Sleep(1);
            }
        }
    } while (!done);
    char* target = (char*)self->lastSearchedNode;  // src: GUESS (medium)
    bool ret;  // src: GUESS (medium)
    if (target) {
        ret = true;
    } else {
        if (!allowFallback)
            return false;
        target = (char*)self->bestNodeSoFar;
        ret = false;
    }
    if (target)
        TeleportDoorSearch_FlattenResultList(self, target, dispatchA, dispatchB);
    return ret;  // src: GUESS (low)
}
