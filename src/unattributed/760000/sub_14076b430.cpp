// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (iterates sinks calling ProcessEvent, applies deferred register/unregister lists, guards reentrancy w)
// sub_14076b430: BSTEventSource<T>::SendEvent
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

// Opaque_14076b430_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076b430_event;

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct Sink {
    virtual ~Sink();
    virtual int ProcessEvent(const void* event, void* source);
};

struct SinkArray {
    Sink** data;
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
    bool notifying;
};

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~SpinLockGuard() {
        volatile long* l = lock;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (*(unsigned long*)l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(l + 1, 0, 1);
                } else {
                    _InterlockedDecrement(l + 1);
                }
            }
        }
    }
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

__forceinline unsigned FindSink(SinkArray* a /* src: GUESS (high) */, Sink* const* pv /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i] != *pv)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

__forceinline void PushSink(SinkArray* a /* src: GUESS (high) */, Sink* const* pv /* src: GUESS (high) */) {
    AllocFunctor fn(a);  // src: GUESS (medium)
    unsigned idx = BSTArrayBase_AddUninitialized(&a->size, &fn, a->cap, 8);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFF)
        a->data[idx] = *pv;
}

}  // namespace

extern "C" int sub_14076b430(EventSource* self /* src: GUESS (high) */, const Opaque_14076b430_event* event /* src: GUESS (medium) */) {
    SpinLockGuard guard(self->lock);  // src: GUESS (medium)

    bool wasNotifying = self->notifying;  // src: GUESS (high)
    self->notifying = true;

    if (!wasNotifying && self->pendingReg.size) {
        _ReadWriteBarrier();
        unsigned n = self->pendingReg.size;  // src: GUESS (medium)
        if (n) {
            Sink** it = self->pendingReg.data;  // src: GUESS (medium)
            Sink** end = it + n;  // src: GUESS (medium)
            if (end != it) {
                do {
                    if (FindSink(&self->sinks, it) == 0xFFFFFFFF)
                        PushSink(&self->sinks, it);
                    ++it;
                } while (it != end);
            }
        }
        if (self->pendingReg.data)
            self->pendingReg.size = 0;
    }

    unsigned sinkCount = self->sinks.size;  // src: GUESS (medium)
    if (sinkCount) {
        Sink** it = self->sinks.data;  // src: GUESS (medium)
        Sink** end = it + sinkCount;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium)
        if (end != it) {
            do {
                if (stop)
                    break;
                if (!self->pendingUnreg.size || FindSink(&self->pendingUnreg, it) == 0xFFFFFFFF)
                    stop = (*it)->ProcessEvent(event, self);
                ++it;
            } while (end != it);
        }
    }

    self->notifying = wasNotifying;

    if (!wasNotifying && self->pendingUnreg.size) {
        _ReadWriteBarrier();
        unsigned n = self->pendingUnreg.size;  // src: GUESS (medium)
        if (n) {
            Sink** it = self->pendingUnreg.data;  // src: GUESS (medium)
            Sink** end = it + n;  // src: GUESS (medium)
            for (; it != end; ++it) {
                unsigned idx = FindSink(&self->sinks, it);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFF) {
                    unsigned sz = self->sinks.size;  // src: GUESS (medium)
                    unsigned tail = sz - idx - 1;  // src: GUESS (medium)
                    unsigned cnt = 1;  // src: GUESS (medium)
                    if (tail < 1)
                        cnt = tail;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, sz - cnt, cnt, 8);
                    --self->sinks.size;
                }
            }
        }
        if (self->pendingUnreg.data)
            self->pendingUnreg.size = 0;
    }

    return 0;
}
