// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (sink dispatch, pending register/unregister merge)
// sub_1406bf6f0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406bf6f0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1406bcab0): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_1406bf6f0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bf6f0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_bcab0(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};
struct Guard {
    SpinLock* l;
    __forceinline Guard(void* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* p = l;  // src: GUESS (low)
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
static __forceinline unsigned Find(Arr& a /* src: GUESS (high) */, Sink* s /* src: GUESS (high) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium) -- index of s, or -1 if absent
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (medium)
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_1406bf6f0(Source* src /* src: GUESS (high) */, Opaque_1406bf6f0_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);  // src: GUESS (medium) -- RAII lock held for the whole send
    bool wasNotifying = src->notifying;  // src: GUESS (high) -- saved so nested sends don't flush
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** regIt = src->pendingReg.data;  // src: GUESS (low)
            Sink** regEnd = regIt + src->pendingReg.size;  // src: GUESS (low)
            for (; regIt != regEnd; ++regIt) {
                if (Find(src->sinks, *regIt) == 0xffffffff) BSTArray_push_back_bcab0(src, regIt);  // src: GUESS (low)
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** sinkIt = src->sinks.data;  // src: GUESS (low)
        Sink** sinkEnd = sinkIt + src->sinks.size;  // src: GUESS (low)
        int handled = 0;  // src: GUESS (medium) -- nonzero return from a sink stops dispatch
        while (sinkIt != sinkEnd && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *sinkIt) == 0xffffffff)
                handled = ((int (*)(Sink*, void*, Source*))(*sinkIt)->vtbl[1])(*sinkIt, evt, src);
            ++sinkIt;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** unregIt = src->pendingUnreg.data;  // src: GUESS (low)
            Sink** unregEnd = unregIt + src->pendingUnreg.size;  // src: GUESS (low)
            for (; unregIt != unregEnd; ++unregIt) {
                unsigned oldSize = src->sinks.size;  // src: GUESS (low)
                unsigned foundIdx = Find(src->sinks, *unregIt);  // src: GUESS (low)
                if (foundIdx != 0xffffffff) {
                    unsigned tailCount = oldSize - foundIdx - 1;  // src: GUESS (low)
                    unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, foundIdx, oldSize - moveCount, moveCount, 8);  // src: GUESS (low)
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
