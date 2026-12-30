// name: BSTSmartPointer_Assign  // src: GUESS (confidence: medium) (swaps the slot pointer, then drops a refcount at +0xC and queues the node for deferred release)
// sub_14050d940: releases old smart pointer node and assigns new node pointer
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14050d940_releaseMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d940_releaseMgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d940_releaseMgr) == 0x200, "Struct_14050d940_releaseMgr layout");
}

namespace {
// Struct_14050d940_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d940_oldNode {
    unsigned char _pad_0[0xC];
    unsigned char refState[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d940_oldNode) == 0x10, "Struct_14050d940_oldNode layout");
}

namespace {
// Struct_14050d940_releaseQueue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d940_releaseQueue {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_14050d940_releaseQueue) == 0x34, "Struct_14050d940_releaseQueue layout");
}

extern "C" char* DAT_1431f4e38;
extern "C" void BSResource_PushDeferredRelease(void* base, void* node, unsigned int idx);  // 14050f110

extern "C" void** sub_14050d940(void** slot /* src: GUESS (medium) */, void* newNode /* src: GUESS (medium) */) {
    Struct_14050d940_oldNode* oldNode = (Struct_14050d940_oldNode*)*slot;  // src: GUESS (medium)
    if (newNode != oldNode) {
        *slot = newNode;
        if (oldNode) {
            Struct_14050d940_releaseMgr* releaseMgr = (Struct_14050d940_releaseMgr*)BSResource_EntryDB_BGSBttDB_DB_pInstance;  // src: GUESS (low)
            volatile long* refState = (volatile long*)oldNode->refState;  // src: GUESS (medium)
            long curState = *refState;  // src: GUESS (medium)
            for (;;) {
                long expectedState = curState;  // src: GUESS (medium)
                if (curState == 0x30000001) {
                    // state 0x30000001 is claimed for release, then the node is queued
                    curState = _InterlockedCompareExchange(refState, 0x40000000, 0x30000001);
                    if (curState == 0x30000001) {
                        Struct_14050d940_releaseQueue* releaseQueue = (Struct_14050d940_releaseQueue*)&releaseMgr->releaseQueue;  // src: GUESS (low)
                        BSResource_PushDeferredRelease(releaseQueue, oldNode, releaseQueue->unk30 + 1);
                        return slot;  // src: GUESS (low)
                    }
                } else {
                    // drop one reference; retry if another thread changed the state
                    curState = _InterlockedCompareExchange(refState, curState - 1, curState);
                    if (curState == expectedState) {
                        break;
                    }
                }
            }
        }
    }
    return slot;  // src: GUESS (low)
}
