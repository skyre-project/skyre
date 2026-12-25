// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: high) (sink dispatch loop and pending-list merge in the body)
// sub_1403ad4e0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403ad4e0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1403ad430): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1403ad4e0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ad4e0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);  // BSAutoLock<BSSpinLock>::BSAutoLock
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_AppendPointerSlot(void*, void*);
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
static __forceinline unsigned Find(Arr& arr /* src: GUESS (medium) */, Sink* sink /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium) -- index of sink, or -1 if absent
    for (unsigned i = 0; i < arr.size; ++i) {  // src: GUESS (medium) -- loop index
        if (idx != 0xffffffff) break;
        idx = i;
        if (arr.data[i] != sink) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_1403ad4e0(Source* src /* src: GUESS (high) */, Opaque_1403ad4e0_evt* evt /* src: GUESS (medium) */) {
    Guard lockGuard(src->lock);  // src: GUESS (medium) -- RAII release of the source spin lock
    bool wasNotifying = src->notifying;  // src: GUESS (high) -- nested-send flag
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** pending = src->pendingReg.data;  // src: GUESS (medium) -- cursor over pending-register list
            Sink** pendingEnd = pending + src->pendingReg.size;  // src: GUESS (medium) -- end of pending-register list
            for (; pending != pendingEnd; ++pending) {
                if (Find(src->sinks, *pending) == 0xffffffff) BSTArray_AppendPointerSlot(src, pending);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** sink = src->sinks.data;  // src: GUESS (medium) -- cursor over sink array
        Sink** sinkEnd = sink + src->sinks.size;  // src: GUESS (medium) -- end of sink array
        int result = 0;  // src: GUESS (medium) -- first non-zero sink return value
        while (sink != sinkEnd && result == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *sink) == 0xffffffff)
                result = ((BSTEventSink*)(*sink))->ProcessEvent((const void*)evt, (void*)src);
            ++sink;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** pending = src->pendingUnreg.data;  // src: GUESS (medium) -- cursor over pending-unregister list
            Sink** pendingEnd = pending + src->pendingUnreg.size;  // src: GUESS (medium) -- end of pending-unregister list
            for (; pending != pendingEnd; ++pending) {
                unsigned sinkCount = src->sinks.size;  // src: GUESS (medium) -- sink count before removal
                unsigned idx = Find(src->sinks, *pending);  // src: GUESS (medium) -- index of sink to remove
                if (idx != 0xffffffff) {
                    unsigned rest = sinkCount - idx - 1;  // src: GUESS (low) -- sinks after the removed one
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (low) -- elements moved in this step
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, sinkCount - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
