// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (spin-lock guarded dispatch to sinks via vfunc+8, pending register/unregister merge, clone of sub_140)
// sub_14038ef00: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14038ef00 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_14038ed90): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_14038ef00_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038ef00_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_Add_8ed90(void*, void*);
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
// Linear search; returns index of sink in arr, or 0xffffffff if absent.
static __forceinline unsigned Find(Arr& arr /* src: GUESS (medium) */, Sink* sink /* src: GUESS (medium) */) {
    unsigned idx /* src: GUESS (medium) */ = 0xffffffff;
    for (unsigned pos /* src: GUESS (high) */ = 0; pos < arr.size; ++pos) {
        if (idx != 0xffffffff) break;
        idx = pos;
        if (arr.data[pos] != sink) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_14038ef00(Source* src /* src: GUESS (medium) */, Opaque_14038ef00_evt* evt /* src: GUESS (low) */) {
    Guard g(src->lock);  // src: GUESS (low)
    bool was = src->notifying;  // src: GUESS (medium)
    src->notifying = true;
    if (!was && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** it = src->pendingReg.data;  // src: GUESS (medium)
            Sink** end = it + src->pendingReg.size;  // src: GUESS (medium)
            for (; it != end; ++it) {
                if (Find(src->sinks, *it) == 0xffffffff) BSTArray_Add_8ed90(src, it);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** it = src->sinks.data;  // src: GUESS (medium)
        Sink** end = it + src->sinks.size;  // src: GUESS (medium)
        int handled = 0;  // src: GUESS (medium) (nonzero return from sink stops dispatch)
        while (it != end && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *it) == 0xffffffff)
                handled = ((BSTEventSink*)(*it))->ProcessEvent((const void*)evt, (void*)src);
            ++it;
        }
    }
    src->notifying = was;
    if (!was && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** it = src->pendingUnreg.data;  // src: GUESS (medium)
            Sink** end = it + src->pendingUnreg.size;  // src: GUESS (medium)
            for (; it != end; ++it) {
                unsigned n = src->sinks.size;  // src: GUESS (medium)
                unsigned idx = Find(src->sinks, *it);  // src: GUESS (medium)
                if (idx != 0xffffffff) {
                    unsigned rest = n - idx - 1;  // src: GUESS (low)
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, n - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
