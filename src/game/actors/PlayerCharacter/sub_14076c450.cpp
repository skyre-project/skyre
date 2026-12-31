// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (spin-locked sink dispatch via vfunc+8, pending register/unregister merge, notifying flag)
// sub_14076c450: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14076c450 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140769940): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_14076c450_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076c450_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_69940(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};
struct Guard {
    SpinLock* l;
    __forceinline Guard(void* lk) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* p = l;
        if (p) {
            _mm_lfence();
            if (p->owner == GetCurrentThreadId()) {
                if (p->count == 1) {
                    p->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->count, 0, 1);
                } else {
                    _InterlockedDecrement(&p->count);
                }
            }
        }
    }
};
struct Sink {
    void** vtbl;
};
struct Arr {
    Sink** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct Source {
    Arr sinks;                          // +0x00
    Arr pendingReg;                     // +0x18
    Arr pendingUnreg;                   // +0x30
    char lock[8];                       // +0x48
    bool notifying;                     // +0x50
};
// Linear search for sink in arr; returns index or 0xffffffff.
static __forceinline unsigned Find(Arr& arr /* src: GUESS (medium) */, Sink* sink /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;
    for (unsigned i = 0; i < arr.size; ++i) {
        if (idx != 0xffffffff) break;
        idx = i;
        if (arr.data[i] != sink) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_14076c450(Source* src /* src: GUESS (high) */, Opaque_14076c450_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);
    bool wasNotifying = src->notifying;  // src: GUESS (high) -- saved so nested sends restore the flag
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** it = src->pendingReg.data;  // src: GUESS (medium) -- iterator over pending registrations
            Sink** end = it + src->pendingReg.size;  // src: GUESS (medium) -- one past last pending registration
            for (; it != end; ++it) {
                if (Find(src->sinks, *it) == 0xffffffff) BSTArray_push_back_69940(src, it);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** it = src->sinks.data;  // src: GUESS (medium) -- iterator over active sinks
        Sink** end = it + src->sinks.size;  // src: GUESS (medium) -- one past last sink
        int handled = 0;  // src: GUESS (medium) -- nonzero once a sink consumes the event
        while (it != end && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *it) == 0xffffffff)
                handled = ((BSTEventSink*)(*it))->ProcessEvent((const void*)evt, (void*)src);
            ++it;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** it = src->pendingUnreg.data;  // src: GUESS (medium) -- iterator over pending unregistrations
            Sink** end = it + src->pendingUnreg.size;  // src: GUESS (medium) -- one past last pending unregistration
            for (; it != end; ++it) {
                unsigned n = src->sinks.size;
                unsigned idx = Find(src->sinks, *it);
                if (idx != 0xffffffff) {
                    unsigned rest = n - idx - 1;
                    unsigned cnt = rest < 1 ? rest : 1;
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, n - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
