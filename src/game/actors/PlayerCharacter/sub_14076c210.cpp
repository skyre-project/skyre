// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (Same spin-lock, notify flag, pending register/unregister merge as named sibling sub_1406d1330; a dif)
// sub_14076c210: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14076c210 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1407698d0): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_14076c210_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076c210_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_698d0(void*, void*);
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
        SpinLock* p = l;  // src: GUESS (medium) (lock owner being released)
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
static __forceinline unsigned Find(Arr& a /* src: GUESS (medium) */, Sink* s /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium) (index of s, or -1 if absent)
    for (unsigned i = 0; i < a.size; ++i) {  // src: GUESS (medium) (scan loop counter)
        if (idx != 0xffffffff) break;
        idx = i;
        if (a.data[i] != s) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_14076c210(Source* src /* src: GUESS (medium) */, Opaque_14076c210_evt* evt /* src: GUESS (medium) */) {
    Guard g(src->lock);  // src: GUESS (medium) (RAII spin-lock guard on source lock)
    bool wasNotifying = src->notifying;  // src: GUESS (high) (saved outer notify state, restored at end)
    src->notifying = true;
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** entry = src->pendingReg.data;  // src: GUESS (medium) (walks pending-register list)
            Sink** entryEnd = entry + src->pendingReg.size;  // src: GUESS (medium)
            for (; entry != entryEnd; ++entry) {
                if (Find(src->sinks, *entry) == 0xffffffff) BSTArray_push_back_698d0(src, entry);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** entry = src->sinks.data;  // src: GUESS (medium) (walks sink array)
        Sink** entryEnd = entry + src->sinks.size;  // src: GUESS (medium)
        int handled = 0;  // src: GUESS (medium) (non-zero stops dispatch)
        while (entry != entryEnd && handled == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *entry) == 0xffffffff)
                handled = ((int (*)(Sink*, void*, Source*))(*entry)->vtbl[1])(*entry, evt, src);
            ++entry;
        }
    }
    src->notifying = wasNotifying;
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** entry = src->pendingUnreg.data;  // src: GUESS (medium) (walks pending-unregister list)
            Sink** entryEnd = entry + src->pendingUnreg.size;  // src: GUESS (medium)
            for (; entry != entryEnd; ++entry) {
                unsigned n = src->sinks.size;  // src: GUESS (medium) (sink count before removal)
                unsigned idx = Find(src->sinks, *entry);  // src: GUESS (medium) (position of sink to remove)
                if (idx != 0xffffffff) {
                    unsigned rest = n - idx - 1;  // src: GUESS (low) (elements after idx)
                    unsigned cnt = rest < 1 ? rest : 1;  // src: GUESS (low) (elements to move down)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, n - cnt, cnt, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
