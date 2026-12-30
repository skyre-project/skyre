// name: BSBatchRenderer::ReturnPassListNodeToPool  // src: GUESS (confidence: medium) (pushes an activePassIndexList node on the shared locked free list, or deletes it without a pool)
// sub_1415613c0: under alloc-tag scope 0x20: if listHead is set, push node onto it under the lock guard returned by
// sub_140199fa0 (released afterwards); otherwise (listHead == 0) destroy node via sub_1402166e0 and free it.
#include "types/BSSimpleListNode.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1415613c0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415613c0_listHead {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415613c0_listHead) == 0x8, "Struct_1415613c0_listHead layout");
}

namespace {
// Struct_1415613c0_lockRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415613c0_lockRec {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415613c0_lockRec) == 0x8, "Struct_1415613c0_lockRec layout");
}
// Opaque_1402166e0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402166e0_callbackArg;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0
extern "C" void BSSimpleList_ClearWithCallback(BSSimpleListNode* node, void* flags, Opaque_1402166e0_callbackArg* extra);
extern "C" int operator_delete_sized(void* mem /* src: GUESS (low) */, unsigned size /* src: GUESS (medium) */);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1415613c0(BSSimpleListNode* node /* src: GUESS (medium) */, Struct_1415613c0_listHead* listHead /* src: GUESS (medium) */) {
    int result;  // src: GUESS (medium) return value
    try {
        TagScope scope(0x20);  // src: GUESS (low) RAII restore of the TLS alloc tag
        if (listHead) {
            Struct_1415613c0_lockRec* lockRec = 0;  // src: GUESS (medium) lock owner record: +0 thread id, +4 recursion count
            BSAutoLock_BSSpinLock_ctor(&lockRec, (void**)listHead + 1);
            // push node onto the list head while holding the lock
            *(void**)&node->next = listHead->next;
            listHead->next = node;
            if (lockRec) {
                _mm_lfence();
                result = GetCurrentThreadId();
                if (lockRec->ownerThread == (unsigned int)result) {
                    if (lockRec->lockCount == 1) {
                        lockRec->ownerThread = 0;
                        _mm_mfence();
                        result = _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lockRec->lockCount);
                    }
                }
            }
        } else if (node) {
            BSSimpleList_ClearWithCallback(node, 0, 0);
            result = operator_delete_sized(node, 0x10);
        }
        return result;
    } catch (...) { throw; }
}
