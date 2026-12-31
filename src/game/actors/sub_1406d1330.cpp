// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: high) (notifying flag, pending register/unregister merge, sink dispatch)
// sub_1406d1330 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1406d0aa0): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1406d1330_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d1330_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_d0aa0(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};
struct Guard {
    SpinLock* l;
    __forceinline Guard(void* lk /* src: GUESS (medium) (lock storage passed to BSAutoLock) */) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* p = l;  // src: GUESS (medium) (lock pointer copied for release)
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
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) (array being searched) */, Sink* s /* src: GUESS (medium) (sink being looked for) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium) (found index, or sentinel if absent)
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (high) (loop index)
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_1406d1330(Source* src /* src: GUESS (high) (source object the function works on) */, Opaque_1406d1330_evt* evt /* src: GUESS (medium) (event passed to sinks) */) {
    Guard g(src->lock);  // src: GUESS (low) (RAII spin lock guard)
    bool wasNotifying = src->notifying;  // src: GUESS (high) (saved and restored at the end)
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** it = src->pendingReg.data;  // src: GUESS (medium) (iterator over pending register list)
            Sink** end = it + src->pendingReg.size;  // src: GUESS (medium) (one past last pending register)
            for (; it != end; ++it) {
                if (Find(src->sinks, *it) == 0xffffffff) BSTArray_push_back_d0aa0(src, it);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** it = src->sinks.data;  // src: GUESS (medium) (iterator over sink array)
        Sink** end = it + src->sinks.size;  // src: GUESS (medium) (one past last sink)
        int handled = 0;  // src: GUESS (medium) (non-zero return stops dispatch)
        while (it != end && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *it) == 0xffffffff)
                handled = ((BSTEventSink*)(*it))->ProcessEvent((const void*)evt, (void*)src);
            ++it;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** it = src->pendingUnreg.data;  // src: GUESS (medium) (iterator over pending unregister list)
            Sink** end = it + src->pendingUnreg.size;  // src: GUESS (medium) (one past last pending unregister)
            for (; it != end; ++it) {
                unsigned oldCount = src->sinks.size;  // src: GUESS (medium) (count before removal)
                unsigned idx = Find(src->sinks, *it);  // src: GUESS (medium) (index of sink to remove, or sentinel)
                if (idx != 0xffffffff) {
                    unsigned tailLen = oldCount - idx - 1;  // src: GUESS (low) (elements after the removed sink)
                    unsigned tailCount = tailLen < 1 ? tailLen : 1;  // src: GUESS (low) (elements shifted by the move)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, oldCount - tailCount, tailCount, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
