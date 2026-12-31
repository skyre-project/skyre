// name: EventSource::RegisterSink  // src: GUESS (confidence: medium) (pending add/remove lists, dispatch flag)
// sub_140924a40 -- event source: register a sink -- append it to the pending-add list while a dispatch is running,
// else to the main list, unless already present; drop it from the pending-remove list.
#include "types/BSTEventSource.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
#include <intrin.h>

// Opaque_140915fe0_itemCrafted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140915fe0_itemCrafted;

// Opaque_140924a40_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140924a40_guard;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_1e6e0(void* self, void* item);  // 14091e6e0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    void** slot;
    ~LockRel() {
        void* lockObj = *slot;  // src: GUESS (medium) (lock object behind the guard)
        if (lockObj) {
            _mm_lfence();
            unsigned* l = (unsigned*)lockObj;  // src: GUESS (medium) (owner thread id, recursion count)
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_140924a40(BSTEventSource* obj /* src: GUESS (high) */, Opaque_140915fe0_itemCrafted* sink /* src: GUESS (medium) */) {
    BSTEventSource* self = obj;  // src: GUESS (high) (event source object)
    char* listBase;  // src: GUESS (medium) (list the sink is appended to)
    unsigned addIdx, addCount, addI;  // src: GUESS (medium) (pending-add list scan)
    unsigned mainIdx, mainCount, mainI;  // src: GUESS (medium) (main list scan)
    unsigned removeIdx, removeCount, removeI;  // src: GUESS (medium) (pending-remove list scan)
    int moveCount;  // src: GUESS (low)
    if (!sink)
        return;
    Opaque_140915fe0_itemCrafted* sinkItem = sink;  // src: GUESS (medium) (item slot passed to the array append)
    Opaque_140924a40_guard* guard;  // src: GUESS (medium) (BSAutoLock guard storage)
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    LockRel rel = {(void**)&guard};  // src: GUESS (medium) (RAII release of the lock)
    if (self->notifying) {
        listBase = (char*)&self->pendingRegisters;
        addIdx = 0xFFFFFFFF;
        addCount = self->pendingRegisters.size;
        addI = 0;
        if (addCount) {
            while (addIdx == 0xFFFFFFFF) {
                if ((self->pendingRegisters.items)[addI] == sink)
                    addIdx = addI;
                if (++addI >= addCount) {
                    if (addIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        mainIdx = 0xFFFFFFFF;
        mainCount = self->sinks.size;
        mainI = 0;
        if (mainCount) {
            while (mainIdx == 0xFFFFFFFF) {
                if ((self->sinks.items)[mainI] == sink)
                    mainIdx = mainI;
                if (++mainI >= mainCount) {
                    if (mainIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        listBase = (char*)self;
    }
L17:
    BSTArray_push_back_1e6e0(listBase, &sinkItem);
L18:
    removeIdx = 0xFFFFFFFF;
    removeCount = self->pendingUnregisters.size;
    removeI = 0;
    if (removeCount) {
        while (removeIdx == 0xFFFFFFFF) {
            if ((self->pendingUnregisters.items)[removeI] == sink)
                removeIdx = removeI;
            if (++removeI >= removeCount) {
                if (removeIdx == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        unsigned tail = removeCount - removeIdx - 1;  // src: GUESS (medium) (elements after the removed one)
        moveCount = 1;
        if (tail < 1)
            moveCount = tail;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, removeCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
L27:;
}
