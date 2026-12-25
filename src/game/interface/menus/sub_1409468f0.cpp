// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (lock-guarded sink dispatch with pending register/unregister merge; clone of sub_1406d1330's SendEven)
// sub_1409468f0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409468f0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_1409465a0): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_1409468f0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409468f0_evt;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_465a0(void*, void*);
}

namespace {
struct SpinLock {
    unsigned owner;
    long count;
};
struct Guard {
    SpinLock* l;
    __forceinline Guard(void* lk /* src: GUESS (low) */) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* spin = l;  // src: GUESS (medium)
        if (spin) {
            _mm_lfence();
            if (spin->owner == GetCurrentThreadId()) {
                if (spin->count == 1) {
                    spin->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&spin->count, 0, 1);
                } else {
                    _InterlockedDecrement(&spin->count);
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
// Index of sink in arr, or 0xffffffff when absent.
static __forceinline unsigned Find(Arr& arr /* src: GUESS (medium) */, Sink* sink /* src: GUESS (medium) */) {
    unsigned idx = 0xffffffff;  // src: GUESS (medium)
    for (unsigned i = 0; i < arr.size; ++i) {  // src: GUESS (medium)
        if (idx != 0xffffffff) break;
        idx = i;
        if (arr.data[i] != sink) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" void sub_1409468f0(Source* src /* src: GUESS (high) */, Opaque_1409468f0_evt* evt /* src: GUESS (medium) */) {
    Guard guard(src->lock);  // src: GUESS (medium)
    bool wasNotifying = src->notifying;  // src: GUESS (high)
    src->notifying = true;
    // Outermost send merges pending registrations into the sink array.
    if (!wasNotifying && src->pendingReg.size) {
        if (src->pendingReg.size) {
            Sink** it = src->pendingReg.data;  // src: GUESS (medium)
            Sink** end = it + src->pendingReg.size;  // src: GUESS (medium)
            for (; it != end; ++it) {
                if (Find(src->sinks, *it) == 0xffffffff) BSTArray_push_back_465a0(src, it);
            }
        }
        if (src->pendingReg.data) src->pendingReg.size = 0;
    }
    if (src->sinks.size) {
        Sink** it = src->sinks.data;  // src: GUESS (medium)
        Sink** end = it + src->sinks.size;  // src: GUESS (medium)
        int result = 0;  // src: GUESS (medium)
        while (it != end && result == 0) {
            if (!src->pendingUnreg.size || Find(src->pendingUnreg, *it) == 0xffffffff)
                result = ((int (*)(Sink*, void*, Source*))(*it)->vtbl[1])(*it, evt, src);
            ++it;
        }
    }
    src->notifying = wasNotifying;
    // Outermost send removes pending-unregister sinks from the array.
    if (!wasNotifying && src->pendingUnreg.size) {
        if (src->pendingUnreg.size) {
            Sink** it = src->pendingUnreg.data;  // src: GUESS (medium)
            Sink** end = it + src->pendingUnreg.size;  // src: GUESS (medium)
            for (; it != end; ++it) {
                unsigned oldSize = src->sinks.size;  // src: GUESS (medium)
                unsigned idx = Find(src->sinks, *it);  // src: GUESS (high)
                if (idx != 0xffffffff) {
                    unsigned tail = oldSize - idx - 1;  // src: GUESS (medium)
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&src->sinks.size, src->sinks.data, idx, oldSize - moveCount, moveCount, 8);
                    src->sinks.size += 0xffffffff;
                }
            }
        }
        if (src->pendingUnreg.data) src->pendingUnreg.size = 0;
    }
}
