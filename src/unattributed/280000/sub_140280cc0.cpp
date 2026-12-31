// name: ProcessList_SetActive  // src: GUESS (confidence: low) (under a recursive lock, adds a2 to one array if absent and removes it from another array at +0x30)
// Under the owner's recursive lock: add a2 to the a1 (or a1+0x18) pointer array if absent, and remove it from the a1+0x30 array.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14027f4c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027f4c0_self;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_808e0(void* self, void* p);  // 1402808e0

namespace {
struct LockRel {
    void** g;  // src: GUESS (medium) (lock guard storage passed to BSAutoLock)
    __forceinline ~LockRel() {
        char* v = (char*)g;
        if (v) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)v)->owningThread == (int)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140280cc0(BSTEventSource* list /* src: GUESS (low) */, Opaque_14027f4c0_self* item /* src: GUESS (medium) */) {
    unsigned foundIdx18;  // src: GUESS (medium)
    unsigned count18;  // src: GUESS (medium)
    unsigned registerScan;  // src: GUESS (medium)
    unsigned foundIdx0;  // src: GUESS (medium)
    unsigned count0;  // src: GUESS (medium)
    unsigned sinkScan;  // src: GUESS (medium)
    unsigned foundIdx30;  // src: GUESS (medium)
    unsigned count30;  // src: GUESS (medium)
    unsigned unregScan;  // src: GUESS (medium)
    unsigned moveCount;  // src: GUESS (medium)
    char* self;  // src: GUESS (medium)
    if (!item)
        return;
    Opaque_14027f4c0_self* itemCopy = item;  // src: GUESS (medium)
    LockRel r;
    BSAutoLock_BSSpinLock_ctor(&r.g, &list->lock);
    if (list->notifying) {
        self = (char*)&list->pendingRegisters;
        foundIdx18 = 0xFFFFFFFF;
        count18 = list->pendingRegisters.size;
        registerScan = 0;
        if (count18) {
            while (foundIdx18 == 0xFFFFFFFF) {
                if ((list->pendingRegisters.items)[registerScan] == item)
                    foundIdx18 = registerScan;
                if (++registerScan >= count18) {
                    if (foundIdx18 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx0 = 0xFFFFFFFF;
        count0 = list->sinks.size;
        sinkScan = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if ((list->sinks.items)[sinkScan] == item)
                    foundIdx0 = sinkScan;
                if (++sinkScan >= count0) {
                    if (foundIdx0 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        self = (char*)list;
    }
L17:
    BSTArray_push_back_808e0(self, &itemCopy);
L18:
    foundIdx30 = 0xFFFFFFFF;
    count30 = list->pendingUnregisters.size;
    unregScan = 0;
    if (count30) {
        while (foundIdx30 == 0xFFFFFFFF) {
            if ((list->pendingUnregisters.items)[unregScan] == item)
                foundIdx30 = unregScan;
            if (++unregScan >= count30) {
                if (foundIdx30 == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned t = count30 - foundIdx30 - 1;  // src: GUESS (low) (tail length after removed slot)
            moveCount = 1;
            if (t < 1u)
                moveCount = t;
        }
        BSTArrayBase_MoveItems(&list->pendingUnregisters.size, list->pendingUnregisters.data, foundIdx30, count30 - moveCount, moveCount, 8);
        --*(int*)&list->pendingUnregisters.size;
    }
L27:;
}
