// name: BSTEventSource<Event>::SendEvent  // src: GUESS (confidence: medium) (spin-locked sink dispatch via vfunc+8, pending register/unregister lists merged on outermost send, n)
// sub_1409153e0: cloned from sub_1406d1330 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409153e0 -- BSTEventSource<Event>::SendEvent(evt) (instantiation whose sink push_back is
//   out of line, sub_140914f30): under the source's spin lock (+0x48),
//   mark it notifying (+0x50); if this is the outermost send, first merge the pending-register
//   list (+0x18, size +0x28) into the sink array (+0, cap +8, size +0x10). Dispatch the event to
//   every sink not pending unregistration (+0x30, size +0x40) via sink vfunc +8 until one returns
//   non-zero (stop). Outermost send then removes the pending-unregister sinks from the array.
#include <intrin.h>

// Opaque_1409153e0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409153e0_event;

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSAutoLock_BSSpinLock_ctor(void*, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);
void BSTArray_push_back_14f30(void*, void*);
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
// Linear search; returns the index of sink in array, or 0xffffffff if absent.
static __forceinline unsigned Find(Arr& array /* src: GUESS (medium) */, Sink* sink /* src: GUESS (medium) */) {
    unsigned found /* src: GUESS (medium) */ = 0xffffffff;
    for (unsigned index /* src: GUESS (medium) */ = 0; index < array.size; ++index) {
        if (found != 0xffffffff) break;
        found = index;
        if (array.data[index] != sink) found = 0xffffffff;
    }
    return found;  // src: GUESS (low)
}
}

extern "C" void sub_1409153e0(Source* source /* src: GUESS (high) */, Opaque_1409153e0_event* event /* src: GUESS (medium) */) {
    Guard guard(source->lock);  // src: GUESS (low)
    bool wasNotifying /* src: GUESS (high) */ = source->notifying;
    source->notifying = true;
    // Only the outermost send merges pending registrations.
    if (!wasNotifying && source->pendingReg.size) {
        if (source->pendingReg.size) {
            Sink** it /* src: GUESS (medium) */ = source->pendingReg.data;
            Sink** end /* src: GUESS (medium) */ = it + source->pendingReg.size;
            for (; it != end; ++it) {
                if (Find(source->sinks, *it) == 0xffffffff) BSTArray_push_back_14f30(source, it);
            }
        }
        if (source->pendingReg.data) source->pendingReg.size = 0;
    }
    if (source->sinks.size) {
        Sink** it /* src: GUESS (medium) */ = source->sinks.data;
        Sink** end /* src: GUESS (medium) */ = it + source->sinks.size;
        int result /* src: GUESS (medium) */ = 0;
        // Stop once a sink returns non-zero.
        while (it != end && result == 0) {
            if (!source->pendingUnreg.size || Find(source->pendingUnreg, *it) == 0xffffffff)
                result = ((int (*)(Sink*, void*, Source*))(*it)->vtbl[1])(*it, event, source);
            ++it;
        }
    }
    source->notifying = wasNotifying;
    // Outermost send removes sinks pending unregistration.
    if (!wasNotifying && source->pendingUnreg.size) {
        if (source->pendingUnreg.size) {
            Sink** it /* src: GUESS (medium) */ = source->pendingUnreg.data;
            Sink** end /* src: GUESS (medium) */ = it + source->pendingUnreg.size;
            for (; it != end; ++it) {
                unsigned oldCount /* src: GUESS (medium) */ = source->sinks.size;
                unsigned index /* src: GUESS (medium) */ = Find(source->sinks, *it);
                if (index != 0xffffffff) {
                    unsigned rest /* src: GUESS (low) */ = oldCount - index - 1;
                    unsigned moveCount /* src: GUESS (low) */ = rest < 1 ? rest : 1;
                    BSTArrayBase_MoveItems(&source->sinks.size, source->sinks.data, index, oldCount - moveCount, moveCount, 8);
                    source->sinks.size += 0xffffffff;
                }
            }
        }
        if (source->pendingUnreg.data) source->pendingUnreg.size = 0;
    }
}
