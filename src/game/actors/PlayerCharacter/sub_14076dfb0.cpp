// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (header comment describes lock, notify flag, sink dispatch)
// sub_14076dfb0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14076dfb0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140662220): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_14076dfb0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076dfb0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_62220(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};
struct Guard {
    SpinLock* l;
    __forceinline Guard(void* lk /* src: GUESS (medium) lock address */) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* p = l;  // src: GUESS (medium) lock pointer copy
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
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) array searched */, Sink* s /* src: GUESS (medium) sink to locate */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium) found index or -1
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (high) loop index
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_14076dfb0(Source* src /* src: GUESS (high) event source object */, Opaque_14076dfb0_evt* evt /* src: GUESS (medium) event payload */) {
    Guard g(src->lock);  // src: GUESS (medium) RAII spin-lock guard
    bool wasNotifying = src->notifying;  // src: GUESS (high) nested send detected by old flag
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** p = src->pendingReg.data;  // src: GUESS (medium) iterator over pending registrations
            Sink** e = p + src->pendingReg.size;  // src: GUESS (medium) end iterator
            for (; p != e; ++p) {
                if (Find(src->sinks, *p) == 0xffffffff) BSTArray_push_back_62220(src, p);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** p = src->sinks.data;  // src: GUESS (medium) iterator over sinks
        Sink** e = p + src->sinks.size;  // src: GUESS (medium) end iterator
        int handled = 0;  // src: GUESS (medium) nonzero return stops dispatch
        while (p != e && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *p) == 0xffffffff)
                handled = ((int (*)(Sink*, void*, Source*))(*p)->vtbl[1])(*p, evt, src);
            ++p;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** p = src->pendingUnreg.data;  // src: GUESS (medium) iterator over pending unregistrations
            Sink** e = p + src->pendingUnreg.size;  // src: GUESS (medium) end iterator
            for (; p != e; ++p) {
                unsigned oldSize = src->sinks.size;  // src: GUESS (medium) sink count before removal
                unsigned idx = Find(src->sinks, *p);  // src: GUESS (medium) index of sink in array
                if (idx != 0xffffffff) {
                    unsigned tailCount = oldSize - idx - 1;  // src: GUESS (low) elements after removed sink
                    unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (low) shift length
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, oldSize - moveCount, moveCount, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
