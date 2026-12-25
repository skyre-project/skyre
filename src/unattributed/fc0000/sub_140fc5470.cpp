// name: BSTEventSource<enum BSTaskManagerWaitAction>::Notify  // src: FO4_PDB (BSTEventSource<enum BSTaskManagerWaitAction>::Notify, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.95; callees same 2, other 0)
// sub_140fc5470 -- BSTEventSource<Event>::SendEvent(evt): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_140fc5470_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc5470_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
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

extern "C" void sub_140fc5470(Source* src /* src: GUESS (high) */, Opaque_140fc5470_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);  // src: GUESS (high) spin lock guard
    bool wasNotifying = src->notifying;  // src: GUESS (high) nested-send flag
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** cur = src->pendingReg.data;  // src: GUESS (medium) iterator over pending registrations
            Sink** end = cur + src->pendingReg.size;  // src: GUESS (medium) end of pending registrations
            for (; cur != end; ++cur) {
                if (Find(src->sinks, *cur) == 0xffffffff) {
                    unsigned idx;  // src: GUESS (medium) insert slot index
                    {
                        Functor f;
                        f.vtbl = vtbl_1417e16e8;
                        f.arr = src;
                        idx = BSTArrayBase_AddUninitialized(&src->sinks.size, &f, src->sinks.cap, 8);
                    }
                    if (idx != 0xffffffff) src->sinks.data[idx] = *cur;
                }
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** cur = src->sinks.data;  // src: GUESS (medium) dispatch iterator
        Sink** end = cur + src->sinks.size;  // src: GUESS (medium) end of sink array
        int callbackResult = 0;  // src: GUESS (medium) non-zero means handled, stop dispatch
        while (cur != end && callbackResult == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *cur) == 0xffffffff)
                callbackResult = ((BSTEventSink*)(*cur))->ProcessEvent((const void*)evt, (void*)src);  // class: GUESS (confidence: low) (read, not recorded)
            ++cur;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** cur = src->pendingUnreg.data;  // src: GUESS (medium) iterator over pending unregistrations
            Sink** end = cur + src->pendingUnreg.size;  // src: GUESS (medium) end of pending unregistrations
            for (; cur != end; ++cur) {
                unsigned sinkCount = src->sinks.size;  // src: GUESS (medium) size before removal
                unsigned idx = Find(src->sinks, *cur);  // src: GUESS (medium) index of sink to remove
                if (idx != 0xffffffff) {
                    unsigned tailCount = sinkCount - idx - 1;  // src: GUESS (low) elements after removed slot
                    unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (low) elements to shift
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, sinkCount - moveCount, moveCount, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
