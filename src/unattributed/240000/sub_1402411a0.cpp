// name: BSTEventSource<T>::SendEvent  // src: GUESS (confidence: high) (re-entrant lock, sink dispatch, pending flush)
// sub_1402411a0 -- BSTEventSource<T>::SendEvent(const T* evn): under the source's
// re-entrant spin lock, flush pending registrations (when not already notifying),
// dispatch to every sink not pending unregistration until one returns kStop, then
// flush pending unregistrations.
#include <intrin.h>

// Opaque_1402411a0_evn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402411a0_evn;
extern "C" {
void BSAutoLock_BSSpinLock_ctor(void*, void*);  // BSSpinLockGuard ctor (locks)
void BSTArray_PushBackPtr_40830(void*, void*);  // sinks.push_back(const T&)
void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // BSTArrayBase::move
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
}

namespace {
struct Sink {
    virtual ~Sink();
    virtual int ProcessEvent(const void* evn, void* src);
};
struct SpinLock {
    unsigned long owner;
    long count;
};
struct Guard {
    SpinLock* lock;
    __forceinline Guard(SpinLock* l) { BSAutoLock_BSSpinLock_ctor(this, l); }  // src: GUESS (high) lock to hold
    __forceinline ~Guard() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
struct Array {
    Sink** data;
    unsigned capacity;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline Sink** begin() const { return size ? data : nullptr; }
    __forceinline Sink** end() const { return size ? data + size : nullptr; }
    __forceinline int find(Sink* s /* src: GUESS (high) sink to look up */) const {
        int idx = -1;  // src: GUESS (high) index of match or -1
        for (unsigned i = 0; i < size; ++i) {  // src: GUESS (high) loop index
            if (idx != -1) break;
            idx = i;
            if (data[i] != s) idx = -1;
        }
        return idx;
    }
};
struct Source {
    Array sinks;
    Array pendingRegister;
    Array pendingUnregister;
    SpinLock lock;
    bool notifying;
};
}

extern "C" void sub_1402411a0(Source* self /* src: GUESS (high) */, const Opaque_1402411a0_evn* evn /* src: GUESS (medium) */) {
    Guard guard(&self->lock);  // src: GUESS (medium) re-entrant lock held for the whole dispatch
    bool wasNotifying = self->notifying;  // src: GUESS (high)
    self->notifying = true;
    if (!wasNotifying && self->pendingRegister.size) {
        _ReadWriteBarrier();
        if (unsigned n = self->pendingRegister.size) {  // src: GUESS (high)
            for (Sink **it = self->pendingRegister.data, **end = it + n; it != end; ++it) {  // src: GUESS (medium) it/end
                if (self->sinks.find(*it) == -1) BSTArray_PushBackPtr_40830(self, it);
            }
        }
        if (self->pendingRegister.data) self->pendingRegister.size = 0;
    }
    if (unsigned n = self->sinks.size) {  // src: GUESS (high)
        int ctl = 0;  // src: GUESS (medium) nonzero return means kStop
        for (Sink **it = self->sinks.data, **end = it + n; it != end && ctl == 0; ++it) {  // src: GUESS (medium) it/end
            if (!self->pendingUnregister.size || self->pendingUnregister.find(*it) == -1)
                ctl = (*it)->ProcessEvent(evn, self);
        }
    }
    self->notifying = wasNotifying;
    if (!wasNotifying && self->pendingUnregister.size) {
        _ReadWriteBarrier();
        if (unsigned n = self->pendingUnregister.size) {  // src: GUESS (high)
            for (Sink **it = self->pendingUnregister.data, **end = it + n; it != end; ++it) {  // src: GUESS (medium) it/end
                unsigned size = self->sinks.size;  // src: GUESS (high)
                int idx = self->sinks.find(*it);  // src: GUESS (high) index of sink or -1
                if (idx != -1) {
                    unsigned rem = size - idx - 1;  // src: GUESS (medium) sinks after idx
                    unsigned n = rem < 1 ? rem : 1;  // src: GUESS (medium) count to move
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, size - n, n, 8);
                    --self->sinks.size;
                }
            }
        }
        if (self->pendingUnregister.data) self->pendingUnregister.size = 0;
    }
}
