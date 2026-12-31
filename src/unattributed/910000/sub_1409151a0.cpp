// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (Clone of named SendEvent sub_1406d1330; locks source, dispatches to sinks via vfunc+8, merges pendin)
// sub_1409151a0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409151a0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140914ec0): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1409151a0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409151a0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_14ec0(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};  // src: GUESS (medium)
struct Guard {
    SpinLock* l;  // src: GUESS (medium)
    __forceinline Guard(void* lk /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* p = l;  // src: GUESS (medium)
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
};  // src: GUESS (medium)
struct Arr {
    Sink** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
    unsigned pad2;  // src: GUESS (low)
};
struct Functor {
    void* vtbl;  // src: GUESS (medium)
    void* arr;  // src: GUESS (low)
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct Source {
    Arr sinks;                          // +0x00  src: GUESS (medium)
    Arr pendingReg;                     // +0x18  src: GUESS (medium)
    Arr pendingUnreg;                   // +0x30  src: GUESS (medium)
    char lock[8];                       // +0x48  src: GUESS (medium)
    bool notifying;                     // +0x50  src: GUESS (medium)
};
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) */, Sink* s /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium)
    for (unsigned i = 0; i < a.size; ++i) {
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_1409151a0(Source* src /* src: GUESS (high) */, Opaque_1409151a0_evt* evt /* src: GUESS (high) */) {
    Guard g(src->lock);  // src: GUESS (medium)
    bool was = src->notifying;  // src: GUESS (medium)
    src->notifying = true;
    if (!was && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** p = src->pendingReg.data;  // src: GUESS (low)
            Sink** e = p + src->pendingReg.size;  // src: GUESS (low)
            for (; p != e; ++p) {
                if (Find(src->sinks, *p) == 0xffffffff) BSTArray_push_back_14ec0(src, p);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** p = src->sinks.data;  // src: GUESS (low)
        Sink** e = p + src->sinks.size;  // src: GUESS (low)
        int res = 0;  // src: GUESS (medium)
        while (p != e && res == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *p) == 0xffffffff)
                res = ((BSTEventSink*)(*p))->ProcessEvent((const void*)evt, (void*)src);  // class: GUESS (confidence: low) (read, not recorded)
            ++p;
        }
    }
    src->notifying = was;
    if (!was && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** p = src->pendingUnreg.data;  // src: GUESS (low)
            Sink** e = p + src->pendingUnreg.size;  // src: GUESS (low)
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
