// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (same shape as named sub_1406d1330; locks source, merges pending register/unregister lists, dispatche)
// sub_140285ab0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140285ab0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140285980): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_140285ab0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140285ab0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_85980(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};  // src: GUESS (medium) owner thread id / recursion count
struct Guard {
    SpinLock* l;  // src: GUESS (medium) lock pointer
    __forceinline Guard(void* lk /* src: GUESS (high) lock object */) { BSAutoLock_BSSpinLock_ctor(this, lk); }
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
};  // src: GUESS (medium) sink object, vtbl slot 1 = handler
struct Arr {
    Sink** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};  // src: GUESS (medium) array layout
struct Functor {
    void* vtbl;  // src: GUESS (medium) functor vtable
    void* arr;  // src: GUESS (low) allocator storage
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct Source {
    Arr sinks;                          // +0x00  // src: GUESS (medium) registered sinks
    Arr pendingReg;                     // +0x18  // src: GUESS (medium) pending registrations
    Arr pendingUnreg;                   // +0x30  // src: GUESS (medium) pending unregistrations
    char lock[8];                       // +0x48  // src: GUESS (medium) spin lock
    bool notifying;                     // +0x50  // src: GUESS (medium) re-entrancy flag
};
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) array to search */, Sink* s /* src: GUESS (medium) sink to find */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium) found index or -1
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (medium) loop index
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_140285ab0(Source* src /* src: GUESS (medium) */, Opaque_140285ab0_evt* evt /* src: GUESS (low) */) {
    Guard g(src->lock);  // src: GUESS (high) RAII spin lock guard
    bool was = src->notifying;  // src: GUESS (medium) prior notifying state
    src->notifying = true;
    if (!was && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** p = src->pendingReg.data;  // src: GUESS (medium)
            Sink** e = p + src->pendingReg.size;  // src: GUESS (medium) end iterator
            for (; p != e; ++p) {
                if (Find(src->sinks, *p) == 0xffffffff) BSTArray_push_back_85980(src, p);  // push_back into sinks
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** p = src->sinks.data;  // src: GUESS (medium)
        Sink** e = p + src->sinks.size;  // src: GUESS (medium) end iterator
        int res = 0;  // src: GUESS (medium) handler return value
        while (p != e && res == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *p) == 0xffffffff)
                res = ((int (*)(Sink*, void*, Source*))(*p)->vtbl[1])(*p, evt, src);
            ++p;
        }
    }
    src->notifying = was;
    if (!was && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** p = src->pendingUnreg.data;  // src: GUESS (medium)
            Sink** e = p + src->pendingUnreg.size;  // src: GUESS (medium) end iterator
            for (; p != e; ++p) {
                unsigned n = src->sinks.size;  // src: GUESS (medium) sink count before removal
                unsigned idx = Find(src->sinks, *p);  // src: GUESS (medium) index of sink
                if (idx != 0xffffffff) {
                    unsigned rest = n - idx - 1;  // src: GUESS (medium) elements after idx
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (medium) elements to move
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, n - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
