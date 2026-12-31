// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (spin-locked sink dispatch via vfunc+8, pending register/unregister merge, clone of sub_1406d1330)
// sub_140950960: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140950960 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140950830): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_140950960_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140950960_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);  // BSAutoLock<BSSpinLock>::BSAutoLock
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_50830(void*, void*);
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
    Arr sinks;                          // +0x00 src: GUESS (medium)
    Arr pendingReg;                     // +0x18 src: GUESS (medium)
    Arr pendingUnreg;                   // +0x30 src: GUESS (medium)
    char lock[8];                       // +0x48 src: GUESS (medium)
    bool notifying;                     // +0x50 src: GUESS (medium)
};
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) */, Sink* s /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium)
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (medium)
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_140950960(Source* src /* src: GUESS (high) */, Opaque_140950960_evt* evt /* src: GUESS (high) */) {
    Guard g(src->lock);  // src: GUESS (medium) RAII spin lock guard
    bool was = src->notifying;  // src: GUESS (medium) previous notifying state
    src->notifying = true;
    if (!was && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** p = src->pendingReg.data;  // src: GUESS (medium)
            Sink** e = p + src->pendingReg.size;  // src: GUESS (medium)
            for (; p != e; ++p) {
                if (Find(src->sinks, *p) == 0xffffffff) BSTArray_push_back_50830(src, p);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** p = src->sinks.data;  // src: GUESS (medium)
        Sink** e = p + src->sinks.size;  // src: GUESS (medium)
        int res = 0;  // src: GUESS (medium) stop flag from sink dispatch
        while (p != e && res == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *p) == 0xffffffff)
                res = ((BSTEventSink*)(*p))->ProcessEvent((const void*)evt, (void*)src);  // class: GUESS (confidence: low) (read, not recorded)
            ++p;
        }
    }
    src->notifying = was;
    if (!was && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** p = src->pendingUnreg.data;  // src: GUESS (medium)
            Sink** e = p + src->pendingUnreg.size;  // src: GUESS (medium)
            for (; p != e; ++p) {
                unsigned n = src->sinks.size;  // src: GUESS (medium)
                unsigned idx = Find(src->sinks, *p);  // src: GUESS (medium)
                if (idx != 0xffffffff) {
                    unsigned rest = n - idx - 1;  // src: GUESS (medium)
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (medium)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, n - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
