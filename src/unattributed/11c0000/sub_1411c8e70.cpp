// name: TaskQueue::PopAndDispatch  // src: GUESS (confidence: low) (pops head from 20-slot queue at +0x78, spins with Sleep1, dispatches item via sub_1411c8c10)
// Thread-affine work-queue pop from 20-slot table at +0x78 with spin-wait (Sleep(1) every 50 spins), then dispatch via sub_1411c8c10.
#include "types/BSNavmeshInfoSearch.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <stdint.h>
struct BSPrecomputedNavmeshInfoSearch;

namespace {
// Struct_1411c8e70_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c8e70_next {
    unsigned char _pad_0[0x28];
    void* slotPtr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c8e70_next) == 0x30, "Struct_1411c8e70_next layout");
}

namespace {
// Struct_1411c8e70_popped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c8e70_popped {
    unsigned char _pad_0[0x28];
    char* unk28;                        // 28
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_1411c8e70_popped) == 0x38, "Struct_1411c8e70_popped layout");
}

struct Arr;

extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void sub_1411c8c10(BSPrecomputedNavmeshInfoSearch* a1, void* head, void* dataArr, void* refArr);
extern "C" bool AStarSearch_BuildPathStep(BSNavmeshInfoSearch* self);  // 1411c9c90

extern "C" char sub_1411c8e70(BSNavmeshInfoSearch* self /* src: GUESS (high) */, Arr* out1 /* src: GUESS (low) */, Arr* out2 /* src: GUESS (low) */, bool allowFallback /* src: GUESS (medium) */) {
    BSWin32TaskletManager* threadCtx = BSTaskletManager_QInstance();  // src: GUESS (low)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (medium)
    char owner = threadCtx->IsTaskletThread(tid);  // src: GUESS (low)
    Struct_1411c8e70_popped* popped = 0;  // src: GUESS (medium)
    self->isOnTaskletThread = owner;
    unsigned slot = 0;  // src: GUESS (medium)
    char** slotPtr = (char**)&self->openNodeBuckets;  // src: GUESS (medium)
    while (!*slotPtr) {
        ++slot;
        ++slotPtr;
        if (slot >= 0x14)
            goto LABEL_9;
    }
    {
        Struct_1411c8e70_next* next = (Struct_1411c8e70_next*)*(char**)(*slotPtr + 0x30);  // src: GUESS (medium)
        char* newHead;  // src: GUESS (medium)
        popped = (Struct_1411c8e70_popped*)*slotPtr;
        if (next) {
            next->slotPtr = slotPtr;
            newHead = *(char**)(*slotPtr + 0x30);
        } else {
            newHead = 0;
        }
        *slotPtr = newHead;
        popped->unk28 = 0;
        popped->unk30 = 0;
    }
LABEL_9:
    *(char**)&self->lastSearchedNode = (char*)popped;
    int spins = 0;  // src: GUESS (medium)
    *(char**)&self->bestNodeSoFar = (char*)popped;
    char done;  // src: GUESS (medium)
    do {
        done = AStarSearch_BuildPathStep(self);
        if (self->isOnTaskletThread) {
            if (++spins == 0x32) {
                spins = 0;
                Sleep(1u);
            }
        }
    } while (!done);
    char* item = (char*)self->lastSearchedNode;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    if (item) {
        result = 1;
    } else {
        if (!allowFallback)
            return 0;
        item = (char*)self->bestNodeSoFar;
        result = 0;
    }
    if (item)
        sub_1411c8c10((BSPrecomputedNavmeshInfoSearch*)self, item, out1, out2);
    return result;
}
