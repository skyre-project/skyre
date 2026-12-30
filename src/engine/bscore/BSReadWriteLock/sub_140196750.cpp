// name: DrainLockFreeHandleRefs  // src: GUESS (confidence: low) (loops fetching RefObj from lock-free handle under owner+0x34 spinlock, releasing each ref)
// Lock-guard release loop with refcounted RefObj drop (sub_140196750).
#include "polymorphic_object.h"
#include "types/SynchronizedQueue.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
struct SynchronizedQueue;

// Opaque_140196750_guard_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140196750_guard_a;

// Opaque_140196750_guard_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140196750_guard_b;

namespace {
// Struct_140196750_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140196750_self {
    unsigned char _pad_0[0xA8];
    void* queue;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140196750_self) == 0xB0, "Struct_140196750_self layout");
}

struct LFHandle;
struct RefObj;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface(SynchronizedQueue* self);  // 14019cd20
extern "C" bool LockFreeQueue_Pop(void* h, void* out);  // 14019cf80

namespace {
__forceinline void release_guard(char* g) {
    _mm_lfence();
    if (*(int*)g == (int)GetCurrentThreadId()) {
        if (*(int*)(g + 4) == 1) {
            *(int*)g = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(g + 4), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(g + 4));
        }
    }
}
}

extern "C" char sub_140196750(Struct_140196750_self* self /* src: GUESS (medium) */) {
    volatile signed __int32* held_ref = nullptr;  // src: GUESS (medium) RefObj held across the loop
    Opaque_140196750_guard_a* guard_a;  // src: GUESS (medium) first lock guard
    Opaque_140196750_guard_b* guard_b;  // src: GUESS (medium) guard taken on each reacquire
    try {
        SynchronizedQueue* owner = (SynchronizedQueue*)self->queue;  // src: GUESS (medium) object at self+0xa8
        BSAutoLock_BSSpinLock_ctor(&guard_a, &owner->queueLock);
        LFHandle* handle = (LFHandle*)(SynchronizedQueue_GetThreadInterface(owner));  // src: GUESS (low) handle from owner
        LockFreeQueue_Pop(handle, &held_ref);
        if (guard_a) {
            release_guard((char*)guard_a);
        }
        while (held_ref) {
            // drop the previously held ref, then reacquire and fetch the next one
            (*(void (**)(volatile signed __int32*))(*(char**)held_ref + 0x30))(held_ref);
            SynchronizedQueue* owner2 = (SynchronizedQueue*)self->queue;  // src: GUESS (medium) same owner, reloaded
            BSAutoLock_BSSpinLock_ctor(&guard_b, &owner2->queueLock);
            LFHandle* handle2 = (LFHandle*)SynchronizedQueue_GetThreadInterface(owner2);  // src: GUESS (low) handle from owner2 [retyped handle2 -> LFHandle: GUESS (confidence: medium), read off the code]
            LockFreeQueue_Pop(handle2, &held_ref);
            if (guard_b) {
                release_guard((char*)guard_b);
            }
        }
        // final release of the ref if we still hold one
        if (held_ref && _InterlockedExchangeAdd((volatile long*)(held_ref + 2), -1) == 1) {
            ((PolymorphicObject*)held_ref)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
    return 1;
}
