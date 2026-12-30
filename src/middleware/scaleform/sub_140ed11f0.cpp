// name: BSResource::`anonymous namespace'::GlobalLocations::DoCreateAsyncStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed11f0 -- LocationTree broadcast: under the tree lock (+0x14) walk the location list (head +0x20) and call
// each location's vtable slot 4 (+0x20) with (a2,a3,a4,flag) while the running result stays non-zero. The result
// starts at 1; a null a2 forces 2 for every visited node (no call made). Returns the last location result.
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
typedef unsigned (*Slot4)(void*, void*, void*, void*, bool);
}

extern "C" unsigned sub_140ed11f0(BSResource___A0xac99f91c__GlobalLocations* self, void* requestBuf /* src: GUESS (low) */, void* requestInfo /* src: GUESS (low) */, void* requestExtra /* src: GUESS (low) */, bool flag) {
    ScopedLock g((char*)&self->lock);
    LNode* n = (LNode*)self->head;
    unsigned r = 1;
    for (; n; n = n->next) {
        if (!r) break;
        if (requestBuf)
            r = ((Slot4)(*(void***)n->obj)[4])(n->obj, requestBuf, requestInfo, requestExtra, flag);
        else
            r = 2;
    }
    return r;
}
