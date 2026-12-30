// name: BSResource::`anonymous namespace'::GlobalLocations::DoCreateStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed14f0 -- LocationTree broadcast, sibling of sub_140ed11f0 using the location vtable slot 3 (+0x18) with
// (a2,a3,a4,flag). Same lock/list walk; null a2 forces result 2; stops as soon as a location returns 0.
// The scoped-lock release is retail's inlined one, spelled out here: lfence, owner check against
// GetCurrentThreadId, then either clear owner + mfence + lock cmpxchg(count 1 -> 0) or lock dec count.
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include <intrin.h>

extern "C" void BSAutoLock_BSSpinLock_ctor(void* outLock, void* lockAddr);  // 140199fa0: scoped recursive-lock acquire
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct LNode {
    LNode* next;
    void** obj;
};  // singly linked list node of the location list at +0x20

struct ScopedLock {
    volatile unsigned* lock;  // { owner thread id, recursion count }
    __forceinline ScopedLock(void* a) { BSAutoLock_BSSpinLock_ctor(&lock, a); }
    __forceinline ~ScopedLock() {
        volatile unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};
typedef unsigned (*Slot3)(void*, void*, void*, void*, bool);
}

extern "C" unsigned sub_140ed14f0(BSResource___A0xac99f91c__GlobalLocations* self, void* requestBuf /* src: GUESS (low) */, void* requestInfo /* src: GUESS (low) */, void* requestExtra /* src: GUESS (low) */, bool flag) {
    ScopedLock g((char*)&self->lock);
    LNode* n = (LNode*)self->head;
    unsigned r = 1;
    for (; n; n = n->next) {
        if (!r) break;
        if (requestBuf)
            r = ((Slot3)(*(void***)n->obj)[3])(n->obj, requestBuf, requestInfo, requestExtra, flag);
        else
            r = 2;
    }
    return r;
}
