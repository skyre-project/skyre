// name: BSTEventSource<BSThreadEvent::ThreadEvent>::Notify  // src: FO4_PDB (BSTEventSource<BSThreadEvent::ThreadEvent>::Notify, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.85; callees same 1, other 1)
// sub_140ceb720 -- event source dispatch (BSTEventSource<T>::SendEvent): deliver `ev` to every
// registered sink, tolerating sinks being added/removed from inside a callback.
// Layout: three {T** data; u32 cap; u32 size @ +0x10} arrays: sinks @ +0, pending-add @ +0x18,
// pending-remove @ +0x30; recursive spin lock @ +0x48; byte +0x50 = "currently notifying".
//  1. Outermost call: flush pending adds (append sinks not already present via sub_140ceb670,
//     then clear the list).
//  2. Mark notifying; call vtable slot 1 of each sink with (ev, source), skipping sinks that are
//     queued for removal; stop early when a sink returns nonzero.
//  3. Restore the flag. Outermost call: flush pending removes (remove each present sink from
//     the sinks array with sub_140ce0980, one element at a time), then clear the list.
#include "types/BSTEventSink.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140ceb720_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ceb720_a0 {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];  // +18  src: GUESS (medium)
    unsigned char pendingUnregisters[0x18];  // +30  src: GUESS (medium)
    unsigned char lock[0x8];  // +48  src: GUESS (medium)
    signed char isNotifying;  // 50  src: GUESS (medium)
};
}

// Opaque_140ceb720_ev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ceb720_ev;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (high) */, void* lock /* src: GUESS (high) */);  // 140199fa0
extern "C" void BSTArray_push_back_eb670(void* arr /* src: GUESS (high) */, void* item /* src: GUESS (high) */);  // 140ceb670
extern "C" void BSTArrayBase_MoveItems(void* arr /* src: GUESS (high) */, void* data /* src: GUESS (high) */, int idx /* src: GUESS (high) */, int a /* src: GUESS (high) */, int n /* src: GUESS (high) */, int esz /* src: GUESS (high) */);  // 140ce0980

namespace {
struct SpinLock {
    unsigned owner;
    volatile long count;
};
struct AutoLock {
    SpinLock* L;
    __forceinline AutoLock(void* lock /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(this, lock); }
    __forceinline ~AutoLock() {
        SpinLock* l = L;  // src: GUESS (high)
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (*(long*)&l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
struct Arr {
    void** data;
    unsigned cap, pad;
    unsigned size, pad2;
};
// Returns the index of *pv in the array, or 0xFFFFFFFF if absent.
__forceinline unsigned IndexOf(Arr* a /* src: GUESS (high) */, void** pv /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned n = a->size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            idx = i;
            if (a->data[i] != *pv) idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_140ceb720(char* self /* src: GUESS (high) */, Opaque_140ceb720_ev* ev /* src: GUESS (medium) */) {
    Arr* sinks = (Arr*)self;  // src: GUESS (high)
    Arr* adds = (Arr*)&((Struct_140ceb720_a0*)self)->pendingRegisters[0];  // src: GUESS (high)
    Arr* rems = (Arr*)&((Struct_140ceb720_a0*)self)->pendingUnregisters[0];  // src: GUESS (high)
    AutoLock lock((char*)&((Struct_140ceb720_a0*)self)->lock[0]);  // src: GUESS (high)
    char wasNotifying = ((Struct_140ceb720_a0*)self)->isNotifying;  // src: GUESS (high)
    ((Struct_140ceb720_a0*)self)->isNotifying = 1;
    // Flush pending adds only in the outermost call.
    if (!wasNotifying && adds->size) {
        void** p = adds->data;  // src: GUESS (medium)
        void** e = p + adds->size;  // src: GUESS (medium)
        for (; p != e; ++p) {
            if (IndexOf(sinks, p) == 0xFFFFFFFFu) BSTArray_push_back_eb670(self, p);
        }
        if (adds->data) adds->size = 0;
    }
    // Notify sinks, skipping ones queued for removal; stop when a sink returns nonzero.
    if (sinks->size) {
        void** p = sinks->data;  // src: GUESS (medium)
        void** e = p + sinks->size;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium)
        if (e != p) {
            do {
                if (stop) break;
                if (!rems->size || IndexOf(rems, p) == 0xFFFFFFFFu) {
                    stop = ((BSTEventSink*)(*p))->ProcessEvent((const void*)ev, (void*)self);
                }
                ++p;
            } while (e != p);
        }
    }
    ((Struct_140ceb720_a0*)self)->isNotifying = wasNotifying;
    // Flush pending removes only in the outermost call.
    if (!wasNotifying && rems->size) {
        void** p = rems->data;  // src: GUESS (medium)
        void** e = p + rems->size;  // src: GUESS (medium)
        for (; p != e; ++p) {
            unsigned idx = IndexOf(sinks, p);  // src: GUESS (medium)
            if (idx != 0xFFFFFFFFu) {
                unsigned n = sinks->size;  // src: GUESS (medium)
                unsigned tail = 1;  // src: GUESS (medium)
                if (n - idx - 1 < tail) tail = n - idx - 1;
                BSTArrayBase_MoveItems(&sinks->size, sinks->data, idx, n - tail, tail, 8);
                --sinks->size;
            }
        }
        if (rems->data) rems->size = 0;
    }
}
