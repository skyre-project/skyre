// name: NavMeshSearchLOS::ProcessQueuedNode  // src: GUESS (confidence: medium) (pops a node from 20-slot queue at self+0x78, polls a worker, dispatches the node)
// sub_1404eff30: pop a queued node from self+0x78 (20 slots), poll sub_1404ea080 with periodic Sleep(1), then dispatch sub_1404efcf0 on the result.
#include "types/NavMeshSearchContext.h"
#include "types/NavMeshSearchNode.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>

namespace {
// Struct_1404eff30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eff30_self {
    unsigned char _pad_0[0x78];
    unsigned char frontierBuckets[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshSearchContext)
};
static_assert(sizeof(Struct_1404eff30_self) == 0x80, "Struct_1404eff30_self layout");
}

// Opaque_1404eff30_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eff30_arg2;

// Opaque_1404eff30_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eff30_arg3;

namespace {
// Struct_1404eff30_newHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eff30_newHead {
    unsigned char _pad_0[0x50];
    void* bucketSlot;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eff30_newHead) == 0x58, "Struct_1404eff30_newHead layout");
}

extern "C" bool CombatNavmeshSearchT_AdvanceSearch(void* self);  // 1404ea080
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void AStarSearch_GetPathToNode(void* self, void* p, void* a, void* b);  // 1404efcf0

extern "C" char sub_1404eff30(NavMeshSearchContext* self /* src: GUESS (medium) */, Opaque_1404eff30_arg2* outPoints /* src: GUESS (low) */, Opaque_1404eff30_arg3* outSegments /* src: GUESS (low) */, char allowFallback /* src: GUESS (medium) */) {
    BSWin32TaskletManager* tlsObj = BSTaskletManager_QInstance();  // src: GUESS (low)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    char threadOk = tlsObj->IsTaskletThread(tid);  // src: GUESS (low)
    self->isTaskletThread = threadOk;
    unsigned i = 0;  // src: GUESS (medium)
    char* slot = (char*)((Struct_1404eff30_self*)self)->frontierBuckets;  // src: GUESS (medium)
    NavMeshSearchNode* node = 0;  // src: GUESS (medium)
    while (!*(char**)slot) {
        ++i;
        slot += 8;
        if (i >= 0x14)
            goto LABEL_9;
    }
    {
        Struct_1404eff30_newHead* next = (Struct_1404eff30_newHead*)*(char**)(*(char**)slot + 0x58);  // src: GUESS (medium)
        node = (NavMeshSearchNode*)*(char**)slot;
        char* newHead;  // src: GUESS (medium)
        if (next) {
            next->bucketSlot = slot;
            newHead = *(char**)(*(char**)slot + 0x58);
        } else {
            newHead = 0;
        }
        *(char**)slot = newHead;
        node->navVertex = 0;
        node->bucketNext = 0;
    }
LABEL_9:
    self->frontierNode = node;
    int spin = 0;  // src: GUESS (medium)
    self->currentNode = node;
    char done;  // src: GUESS (medium)
    do {
        // poll CombatNavmeshSearchT::AdvanceSearch (sub_1404ea080)
        done = CombatNavmeshSearchT_AdvanceSearch(self);
        if (self->isTaskletThread) {
            if (++spin == 0x32) {
                spin = 0;
                Sleep(1);
            }
        }
    } while (!done);
    NavMeshSearchNode* target = self->frontierNode;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    if (target) {
        result = 1;
    } else {
        if (!allowFallback)
            return 0;
        target = self->currentNode;
        result = 0;
    }
    // dispatch to NavMeshSearchLOS::BuildPathRecordArrays (sub_1404efcf0)
    if (target)
        AStarSearch_GetPathToNode(self, target, outPoints, outSegments);
    return result;
}
