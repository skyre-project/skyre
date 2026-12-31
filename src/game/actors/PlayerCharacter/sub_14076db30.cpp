// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (spin-lock guard, notifying flag, merges pending register/unregister lists, dispatches to sinks via v)
// sub_14076db30: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14076db30 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140769d30): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_14076db30_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076db30_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_69d30(void*, void*);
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

extern "C" void sub_14076db30(Source* src /* src: GUESS (medium) */, Opaque_14076db30_evt* evt /* src: GUESS (medium) */) {
    Guard guard(src->lock);  // src: GUESS (low)
    bool wasNotifying = src->notifying;  // nested send already in progress? (src: GUESS (low))
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** it = src->pendingReg.data;  // src: GUESS (high)
            Sink** end = it + src->pendingReg.size;  // src: GUESS (high)
            for (; it != end; ++it) {
                if (Find(src->sinks, *it) == 0xffffffff) BSTArray_push_back_69d30(src, it);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** it = src->sinks.data;  // src: GUESS (high)
        Sink** end = it + src->sinks.size;  // src: GUESS (high)
        int handled = 0;  // src: GUESS (medium) (non-zero return stops dispatch)
        while (it != end && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *it) == 0xffffffff)
                handled = ((int (*)(Sink*, void*, Source*))(*it)->vtbl[1])(*it, evt, src);
            ++it;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** it = src->pendingUnreg.data;  // src: GUESS (high)
            Sink** end = it + src->pendingUnreg.size;  // src: GUESS (high)
            for (; it != end; ++it) {
                unsigned sinkCount = src->sinks.size;  // src: GUESS (medium)
                unsigned idx = Find(src->sinks, *it);
                if (idx != 0xffffffff) {
                    unsigned rest = sinkCount - idx - 1;  // src: GUESS (medium)
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, sinkCount - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
