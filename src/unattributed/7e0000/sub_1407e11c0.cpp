// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (flushes register/unregister queues under spinlock, then dispatches event to sinks via vtable Process)
// sub_1407e11c0: BSTEventSource<T>::SendEvent — flushes pending register/unregister queues and dispatches event to sinks
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

// Opaque_1407e11c0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e11c0_event;

struct IAllocatorFunctor;

// BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {

struct EventSink {
    struct Vtbl {
        void* dtor;
        int(__fastcall* ProcessEvent)(EventSink*, void*, void*);
    };
    Vtbl* vtbl;
};

struct Array {
    EventSink** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

struct EventSource {
    Array sinks;
    Array regQueue;
    Array unregQueue;
    volatile unsigned long lock[2];
    unsigned char stateFlag;
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;

    __forceinline AllocFunctor(void* a /* src: GUESS (medium) */) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~SpinLockGuard() {
        volatile long* p /* src: GUESS (low) */ = lock;
        if (p) {
            _mm_lfence();
            // owner check: recursive re-entry releases one level
            if ((DWORD)*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

__forceinline unsigned int FindIn(Array* arr /* src: GUESS (high) */, EventSink** pv /* src: GUESS (high) */) {
    unsigned int idx /* src: GUESS (medium) */ = 0xFFFFFFFF;
    unsigned int n /* src: GUESS (medium) */ = arr->size;
    unsigned int i /* src: GUESS (high) */ = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != *pv)
                idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_1407e11c0(EventSource* self, Opaque_1407e11c0_event* event /* src: GUESS (medium) */) {
    SpinLockGuard guard(self->lock);
    unsigned char oldFlag /* src: GUESS (medium) */ = self->stateFlag;
    self->stateFlag = 1;

    // drain register queue only on the outermost dispatch
    if (!oldFlag && self->regQueue.size) {
        _ReadWriteBarrier();
        unsigned int n /* src: GUESS (medium) */ = self->regQueue.size;
        if (n) {
            EventSink** it /* src: GUESS (medium) */ = self->regQueue.data;
            EventSink** end /* src: GUESS (medium) */ = it + n;
            if (end != it) {
                do {
                    if (FindIn(&self->sinks, it) == 0xFFFFFFFF) {
                        AllocFunctor func /* src: GUESS (low) */ (&self->sinks);
                        unsigned int newIdx /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&self->sinks.size, &func, self->sinks.cap, 8);
                        if (newIdx != 0xFFFFFFFF) {
                            self->sinks.data[newIdx] = *it;
                        }
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (self->regQueue.data) {
            self->regQueue.size = 0;
        }
    }

    unsigned int sinkCount /* src: GUESS (medium) */ = self->sinks.size;
    if (sinkCount) {
        EventSink** it /* src: GUESS (medium) */ = self->sinks.data;
        EventSink** end /* src: GUESS (medium) */ = it + sinkCount;
        int res /* src: GUESS (low) */ = 0;
        if (end != it) {
            do {
                if (res)
                    break;
                if (!self->unregQueue.size || (_ReadWriteBarrier(), FindIn(&self->unregQueue, it) == 0xFFFFFFFF)) {
                    EventSink* sink /* src: GUESS (medium) */ = *it;
                    res = sink->vtbl->ProcessEvent(sink, event, self);
                }
                ++it;
            } while (end != it);
        }
    }

    self->stateFlag = oldFlag;
    // drain unregister queue only on the outermost dispatch
    if (!oldFlag && self->unregQueue.size) {
        _ReadWriteBarrier();
        unsigned int n /* src: GUESS (medium) */ = self->unregQueue.size;
        if (n) {
            EventSink** it /* src: GUESS (medium) */ = self->unregQueue.data;
            EventSink** end /* src: GUESS (medium) */ = it + n;
            if (it != end) {
                do {
                    unsigned int idx /* src: GUESS (medium) */ = 0xFFFFFFFF;
                    unsigned int sSize /* src: GUESS (medium) */ = self->sinks.size;
                    unsigned int i /* src: GUESS (high) */ = 0;
                    if (sSize) {
                        do {
                            if (idx != 0xFFFFFFFF)
                                break;
                            idx = i;
                            if (self->sinks.data[i] != *it)
                                idx = 0xFFFFFFFF;
                            i++;
                        } while (i < sSize);

                        if (idx != 0xFFFFFFFF) {
                            unsigned int rem /* src: GUESS (low) */ = sSize - idx - 1;
                            unsigned int moveCnt /* src: GUESS (low) */ = 1;
                            if (rem < 1)
                                moveCnt = rem;
                            BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, sSize - moveCnt, moveCnt, 8);
                            self->sinks.size += 0xFFFFFFFF;
                        }
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (self->unregQueue.data) {
            self->unregQueue.size = 0;
        }
    }
}
