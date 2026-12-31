// name: BSTEventSource<BSGamerProfileEvent>::RegisterSink  // src: LE_MAP (matched by reading the code, confidence: high: adds a sink once under the lock; every caller passes its BSGamerProfileEvent sink; LE map method name)
// Lock-guarded pointer-list find/remove on two arrays (sub_1405b9800).
#include "array_element.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" long long BSTArray_push_back_b9430(void* self, void* item);  // 1405b9430: BSTArray_Push

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        LONG* g = (LONG*)p;
        if (g) {
            _mm_lfence();
            if ((DWORD)g[0] == GetCurrentThreadId()) {
                if (g[1] == 1) {
                    g[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&g[1], 0, 1);
                } else {
                    _InterlockedDecrement(&g[1]);
                }
            }
        }
    }
};
}

extern "C" void sub_1405b9800(BSTEventSource* owner /* src: GUESS (low) */, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    BSTEventSink* itemCopy = item;  // passed by address to sub_1405b9430 (src: GUESS (low))
    LockGuard g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &owner->lock);  // lock self+0x48, released by ~LockGuard
    if (owner->notifying) {
        unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium) index of item, or -1
        unsigned int n = owner->pendingRegisters.size;
        unsigned int i = 0;
        if (n) {
            while (found == 0xFFFFFFFF) {
                if (*ARRAY_ELEMENT(void*, owner->pendingRegisters.data, i) == item)
                    found = i;
                if (++i >= n)
                    break;
            }
        }
        if (n == 0 || found == 0xFFFFFFFF)
            BSTArray_push_back_b9430(&owner->pendingRegisters, &itemCopy);  // src: GUESS (low)
    } else {
        unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium) index of item, or -1
        unsigned int n = owner->sinks.size;
        unsigned int i = 0;
        if (n) {
            while (found == 0xFFFFFFFF) {
                if (*ARRAY_ELEMENT(void*, owner->sinks.data, i) == item)
                    found = i;
                if (++i >= n)
                    break;
            }
        }
        if (n == 0 || found == 0xFFFFFFFF)
            BSTArray_push_back_b9430(owner, &itemCopy);  // src: GUESS (low)
    }
    unsigned int secondIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of item in second array
    unsigned int secondCount = owner->pendingUnregisters.size;  // src: GUESS (medium) element count
    unsigned int j = 0;  // src: GUESS (high) loop counter
    if (secondCount) {
        while (secondIdx == 0xFFFFFFFF) {
            if (*ARRAY_ELEMENT(void*, owner->pendingUnregisters.data, j) == item)
                secondIdx = j;
            if (++j >= secondCount)
                break;
        }
        if (secondIdx != 0xFFFFFFFF) {
            unsigned int tail = secondCount - secondIdx - 1;  // src: GUESS (medium) elements after the hit
            int moveCount = tail < 1u ? (int)tail : 1;  // src: GUESS (medium) elements to shift, capped at 1
            BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, secondIdx, secondCount - moveCount, moveCount, 8);
            --*(int*)&owner->pendingUnregisters.size;
        }
    }
}
