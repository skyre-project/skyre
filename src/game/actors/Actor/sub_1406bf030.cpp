// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (spin-locked dispatch to sinks, pending register/unregister lists merged on outermost send, clone of )
// sub_1406bf030: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406bf030 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1406bc960): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1406bf030_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bf030_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_bc960(void*, void*);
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
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) */, Sink* s /* src: GUESS (medium) */) {
    unsigned found /* src: GUESS (medium) */ = 0xffffffff;
    for (unsigned i /* src: GUESS (high) */ = 0; i < a.size; ++i) {
        if (found != 0xffffffff) break;
        found = i;
        if (a.data[i] != s) found = 0xffffffff;
    }
    return found;  // src: GUESS (low)
}
}

extern "C" void sub_1406bf030(Source* src /* src: GUESS (medium) */, Opaque_1406bf030_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);
    bool wasNotifying /* src: GUESS (medium) */ = src->notifying;  // re-entrant send: only the outermost one merges/removes
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** p /* src: GUESS (low) */ = src->pendingReg.data;
            Sink** e /* src: GUESS (low) */ = p + src->pendingReg.size;
            for (; p != e; ++p) {
                if (Find(src->sinks, *p) == 0xffffffff) BSTArray_push_back_bc960(src, p);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** p /* src: GUESS (low) */ = src->sinks.data;
        Sink** e /* src: GUESS (low) */ = p + src->sinks.size;
        int handled /* src: GUESS (medium) */ = 0;  // non-zero return from a sink stops dispatch
        while (p != e && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *p) == 0xffffffff)
                handled = ((BSTEventSink*)(*p))->ProcessEvent((const void*)evt, (void*)src);
            ++p;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** p /* src: GUESS (low) */ = src->pendingUnreg.data;
            Sink** e /* src: GUESS (low) */ = p + src->pendingUnreg.size;
            for (; p != e; ++p) {
                unsigned oldSize /* src: GUESS (medium) */ = src->sinks.size;
                unsigned index /* src: GUESS (medium) */ = Find(src->sinks, *p);
                if (index != 0xffffffff) {
                    unsigned tail /* src: GUESS (low) */ = oldSize - index - 1;
                    unsigned moveCount /* src: GUESS (low) */ = tail < 1 ? tail : 1;
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, index, oldSize - moveCount, moveCount, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
