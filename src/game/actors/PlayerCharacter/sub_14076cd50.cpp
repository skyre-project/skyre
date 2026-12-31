// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (clone of SendEvent; spin lock, notifying flag, pending register/unregister lists, sink vfunc+8 dispa)
// sub_14076cd50: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14076cd50 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140769b00): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_14076cd50_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076cd50_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_69b00(void*, void*);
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
struct EventSink {
    void** vtbl;
};
struct SinkArray {
    EventSink** data;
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
struct EventSource {
    SinkArray sinks;                    // +0x00
    SinkArray pendingReg;               // +0x18
    SinkArray pendingUnreg;             // +0x30
    char lock[8];                       // +0x48
    bool notifying;                     // +0x50
};
static __forceinline unsigned Find(SinkArray& a /* src: GUESS (medium) */, EventSink* s /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium)
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (medium)
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_14076cd50(EventSource* src /* src: GUESS (medium) */, Opaque_14076cd50_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);  // src: GUESS (medium)
    bool was = src->notifying;  // src: GUESS (medium)
    src->notifying = true;
    if (!was && src->pendingReg.size) {
        if (src->pendingReg.size) {
            EventSink** regIt = src->pendingReg.data;  // src: GUESS (low)
            EventSink** regEnd = regIt + src->pendingReg.size;  // src: GUESS (low)
            for (; regIt != regEnd; ++regIt) {
                if (Find(src->sinks, *regIt) == 0xffffffff) BSTArray_push_back_69b00(src, regIt);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        EventSink** it = src->sinks.data;  // src: GUESS (low)
        EventSink** end = it + src->sinks.size;  // src: GUESS (low)
        int res = 0;  // src: GUESS (medium)
        while (it != end && res == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *it) == 0xffffffff)
                res = ((BSTEventSink*)(*it))->ProcessEvent((const void*)evt, (void*)src);  // class: GUESS (confidence: low) (read, not recorded)
            ++it;
        }
    }
    src->notifying = was;
    if (!was && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            EventSink** unregIt = src->pendingUnreg.data;  // src: GUESS (low)
            EventSink** unregEnd = unregIt + src->pendingUnreg.size;  // src: GUESS (low)
            for (; unregIt != unregEnd; ++unregIt) {
                unsigned n = src->sinks.size;  // src: GUESS (low)
                unsigned idx = Find(src->sinks, *unregIt);  // src: GUESS (medium)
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
