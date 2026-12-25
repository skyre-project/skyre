// name: BSTEventSource::SendEvent  // src: GUESS (confidence: high) (dispatches event to sinks via vtable slot+8, with deferred register/unregister lists and re-entrancy)
// sub_140bda400: BSTEventSource::SendEvent (processes pending registers, dispatches event, processes pending unregisters)
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140bda400_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bda400_event;

struct IAllocatorFunctor;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {

struct SpinLock {
    volatile long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* p = lock;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (p->ownerThread == (long)GetCurrentThreadId()) {
                if (p->lockCount == 1) {
                    p->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&p->lockCount);
                }
            }
        }
    }
};

struct AllocFunctor {
    void* vptr;
    void* allocator;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

struct SinkArray {
    void** data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

struct EventSource {
    SinkArray sinks;
    SinkArray pendingReg;
    SinkArray pendingUnreg;
    volatile unsigned long lock[2];
    unsigned char notifying;
};

// Linear search for elem in arr; returns index or 0xFFFFFFFF if absent.
__forceinline unsigned FindSink(const SinkArray& arr, void* const* elem) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned n = arr.size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr.data[i] != *elem)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_140bda400(EventSource* self, Opaque_140bda400_event* event) {
    SpinLockGuard lockGuard(self->lock);  // src: GUESS (medium)
    unsigned char wasNotifying = self->notifying;  // src: GUESS (high)
    self->notifying = 1;

    // Re-entrancy guard: pending registrations are only applied when not already notifying.
    if (!wasNotifying && self->pendingReg.size) {
        unsigned n = self->pendingReg.size;  // src: GUESS (medium)
        if (n) {
            void** it = self->pendingReg.data;  // src: GUESS (medium)
            void** end = it + n;  // src: GUESS (medium)
            if (end != it) {
                do {
                    if (FindSink(self->sinks, it) == 0xFFFFFFFF) {
                        AllocFunctor func(&self->sinks);  // src: GUESS (medium)
                        unsigned idx = BSTArrayBase_AddUninitialized(&self->sinks.size, &func, self->sinks.cap, 8);  // src: GUESS (medium)
                        if (idx != 0xFFFFFFFF) {
                            self->sinks.data[idx] = *it;
                        }
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (self->pendingReg.data)
            self->pendingReg.size = 0;
    }

    unsigned sinkCount = self->sinks.size;  // src: GUESS (medium)
    if (sinkCount) {
        void** it = self->sinks.data;  // src: GUESS (medium)
        void** end = it + sinkCount;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium)
        if (end != it) {
            do {
                if (stop)
                    break;
                if (!self->pendingUnreg.size || FindSink(self->pendingUnreg, it) == 0xFFFFFFFF) {
                    BSTEventSink* sink = (BSTEventSink*)*it;  // src: GUESS (medium)
                    stop = sink->ProcessEvent(event, self);
                }
                ++it;
            } while (end != it);
        }
    }

    self->notifying = wasNotifying;
    if (!wasNotifying && self->pendingUnreg.size) {
        unsigned n = self->pendingUnreg.size;  // src: GUESS (medium)
        if (n) {
            void** it = self->pendingUnreg.data;  // src: GUESS (medium)
            void** end = it + n;  // src: GUESS (medium)
            for (; it != end; ++it) {
                unsigned idx = FindSink(self->sinks, it);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFF) {
                    unsigned curSize = self->sinks.size;  // src: GUESS (medium)
                    unsigned tail = curSize - idx - 1;  // src: GUESS (medium)
                    unsigned moveCount = 1;  // src: GUESS (medium)
                    if (tail < 1)
                        moveCount = tail;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, curSize - moveCount, moveCount, 8);
                    --self->sinks.size;
                }
            }
        }
        if (self->pendingUnreg.data)
            self->pendingUnreg.size = 0;
    }
}
