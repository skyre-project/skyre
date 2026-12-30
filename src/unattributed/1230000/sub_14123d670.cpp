// name: TaskQueue::PopAndDispatch  // src: GUESS (confidence: low) (scans 20 slots at +0x78, unlinks a node, spins with Sleep1, then dispatches)
// Scans 20-slot list at +0x78, pops a node, spins on sub_14123e800 (Sleep(1) every 50 retries), then dispatches via sub_14123d430.
#include "types/Struct_14123d430.h"
#include "types/BSPathSmootherPOVSearch.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
struct BSPathSmootherPOVSearch;

namespace {
// Struct_14123d670_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d670_cur {
    unsigned char _pad_0[0x90];
    char* next;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14123d670_cur) == 0x98, "Struct_14123d670_cur layout");
}

namespace {
// Struct_14123d670_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d670_next {
    unsigned char _pad_0[0x88];
    void* slotPtr;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14123d670_next) == 0x90, "Struct_14123d670_next layout");
}

namespace {
// Struct_14123d670_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d670_node {
    unsigned char _pad_0[0x88];
    void* unk88;                        // 88
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_14123d670_node) == 0x98, "Struct_14123d670_node layout");
}

namespace {
// Struct_14123d670_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d670_ctx {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123d670_ctx) == 0x20, "Struct_14123d670_ctx layout");
}

extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char TimedEventQueue_Update(BSPathSmootherPOVSearch*, void*);  // 14123e800
extern "C" void sub_14123d430(BSPathSmootherPOVSearch*, void*, void*, void*);

extern "C" char sub_14123d670(BSPathSmootherPOVSearch* self /* src: GUESS (medium) */, Struct_14123d670_ctx* ctx /* src: GUESS (low) */, Struct_14123d430* outBuffer /* src: GUESS (low) */, char allowFallback /* src: GUESS (medium) */) {
    BSWin32TaskletManager* threadMgr = BSTaskletManager_QInstance();  // src: GUESS (low)
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    char lockState = threadMgr->IsTaskletThread(threadId);  // src: GUESS (low)
    self->isOnTaskletThread = lockState;
    Struct_14123d670_node* node = 0;  // src: GUESS (medium)
    unsigned slotIndex = 0;  // src: GUESS (medium)
    char** slotPtr = (char**)&self->openNodeBuckets;  // src: GUESS (medium)
    Struct_14123d670_cur* cur;  // src: GUESS (medium)
    for (;;) {
        cur = (Struct_14123d670_cur*)*slotPtr;
        if (cur) break;
        ++slotIndex;
        ++slotPtr;
        if (slotIndex >= 0x14) goto L9;
    }
    {
        // unlink the first node in this slot's list
        Struct_14123d670_next* next = (Struct_14123d670_next*)cur->next;  // src: GUESS (medium)
        node = (Struct_14123d670_node*)*slotPtr;
        if (next) {
            next->slotPtr = slotPtr;
            cur = (Struct_14123d670_cur*)*(char**)(*slotPtr + 0x90);
        } else {
            cur = 0;
        }
        *slotPtr = (char*)cur;
        node->unk88 = 0;
        node->unk90 = 0;
    }
L9:
    *(char**)&self->lastSearchedNode = (char*)node;
    unsigned spin = 0;  // src: GUESS (medium)
    *(char**)&self->bestNodeSoFar = (char*)node;
    char done;  // src: GUESS (medium)
    do {
        done = TimedEventQueue_Update(self, cur);
        if (self->isOnTaskletThread) {
            // yield every 50 retries while the lock flag is set
            if (++spin == 0x32) {
                spin = 0;
                Sleep(1);
            }
        }
    } while (!done);
    char* target = (char*)self->lastSearchedNode;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    if (target) {
        result = 1;
    } else {
        if (!allowFallback) return 0;
        target = (char*)self->bestNodeSoFar;
        result = 0;
    }
    if (target) sub_14123d430(self, target, ctx, outBuffer);
    return result;
}
