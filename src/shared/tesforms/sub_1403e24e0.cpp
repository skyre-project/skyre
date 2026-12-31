// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (Clone of the named SendEvent sub_1406d1330; same lock, sink dispatch, and pending-list merge/removal)
// sub_1403e24e0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403e24e0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1403e2360): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1403e24e0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e24e0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_e2360(void*, void*);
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
static __forceinline unsigned Find(Arr& a, Sink* s) {
    unsigned idx = 0xffffffff;
    for (unsigned i = 0; i < a.size; ++i) {
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_1403e24e0(Source* src /* src: GUESS (medium) */, Opaque_1403e24e0_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);  // src: GUESS (low) RAII guard over the source spin lock
    bool was = src->notifying;  // src: GUESS (medium) previous notifying state, restored at the end
    src->notifying = true;
    if (!was && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** p = src->pendingReg.data;  // src: GUESS (low) iterator over pending-register sinks
            Sink** e = p + src->pendingReg.size;  // src: GUESS (low) end iterator
            for (; p != e; ++p) {
                if (Find(src->sinks, *p) == 0xffffffff) BSTArray_push_back_e2360(src, p);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** p = src->sinks.data;  // src: GUESS (low) dispatch iterator over sinks
        Sink** e = p + src->sinks.size;  // src: GUESS (low) end iterator
        int res = 0;  // src: GUESS (medium) handler result; non-zero stops dispatch
        while (p != e && res == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *p) == 0xffffffff)
                res = ((BSTEventSink*)(*p))->ProcessEvent((const void*)evt, (void*)src);
            ++p;
        }
    }
    src->notifying = was;
    if (!was && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** p = src->pendingUnreg.data;  // src: GUESS (low) iterator over pending-unregister sinks
            Sink** e = p + src->pendingUnreg.size;  // src: GUESS (low) end iterator
            for (; p != e; ++p) {
                unsigned n = src->sinks.size;  // src: GUESS (low) sink count before removal
                unsigned idx = Find(src->sinks, *p);  // src: GUESS (low) index of sink to remove
                if (idx != 0xffffffff) {
                    unsigned rest = n - idx - 1;  // src: GUESS (low) sinks after the removed slot
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (low) number of elements to move
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, n - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
