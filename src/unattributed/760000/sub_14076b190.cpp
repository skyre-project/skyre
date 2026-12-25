// name: BSTEventSource::SendEvent  // src: GUESS (confidence: high) (sinks/adding/removing lists with spinlock and re-entrancy flag; dispatches event to sink vtable slot)
// sub_14076b190: BSTEventSource::SendEvent
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14076b190_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076b190_event;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct Arr {
    void** data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

struct EventSource {
    Arr sinks;
    Arr adding;
    Arr removing;
    volatile unsigned long lock[2];
    bool notifying;
};

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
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

struct FunctorScope {
    IAllocatorFunctor f;

    __forceinline FunctorScope(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.allocator = a;
    }

    __forceinline ~FunctorScope() {
        f.vftable = vtbl_1417e1408;
    }
};

__forceinline unsigned FindInArr(Arr* a, void** pv) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = a->size;
    unsigned i = 0;
    if (!n)
        return 0xFFFFFFFF;
    do {
        if (idx != 0xFFFFFFFF)
            break;
        idx = i;
        if (a->data[i] != *pv)
            idx = 0xFFFFFFFF;
        ++i;
    } while (i < n);
    return idx;
}

}  // namespace

extern "C" void sub_14076b190(EventSource* self, Opaque_14076b190_event* event /* src: GUESS (medium) */) {
    SpinLockGuard guard(self->lock);

    bool wasNotifying = self->notifying;  // src: GUESS (medium) re-entrancy flag, restored at end
    self->notifying = true;

    if (!wasNotifying && self->adding.size) {
        unsigned n = self->adding.size;  // src: GUESS (medium) pending adding count
        if (n) {
            void** it = self->adding.data;  // src: GUESS (medium) iterator over adding list
            void** end = it + n;  // src: GUESS (medium) end of adding list
            if (end != it) {
                do {
                    if (FindInArr(&self->sinks, it) == 0xFFFFFFFF) {
                        FunctorScope func(self);  // src: GUESS (medium) allocator scope for sinks growth
                        unsigned idx = BSTArrayBase_AddUninitialized(&self->sinks.size, &func.f, self->sinks.cap, 8);  // src: GUESS (medium) insert slot index
                        if (idx != 0xFFFFFFFF) {
                            self->sinks.data[idx] = *it;
                        }
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (self->adding.data) {
            self->adding.size = 0;
        }
    }

    unsigned sinkCount = self->sinks.size;  // src: GUESS (medium) number of sinks to notify
    if (sinkCount) {
        void** it = self->sinks.data;  // src: GUESS (medium) iterator over sinks
        void** end = it + sinkCount;  // src: GUESS (medium) end of sinks list
        int res = 0;  // src: GUESS (medium) handler return; nonzero stops dispatch
        if (end != it) {
            do {
                if (res)
                    break;
                if (!self->removing.size || FindInArr(&self->removing, it) == 0xFFFFFFFF) {
                    BSTEventSink* sink = (BSTEventSink*)*it;  // src: GUESS (medium) current sink object
                    res = sink->ProcessEvent(event, self);
                }
                ++it;
            } while (end != it);
        }
    }

    self->notifying = wasNotifying;

    if (!wasNotifying && self->removing.size) {
        unsigned n = self->removing.size;  // src: GUESS (medium) pending removing count
        if (n) {
            void** it = self->removing.data;  // src: GUESS (medium) iterator over removing list
            for (void** end = it + n; it != end; ++it) {  // src: GUESS (medium) end of removing list
                unsigned idx = FindInArr(&self->sinks, it);  // src: GUESS (medium) index of sink to remove
                if (idx != 0xFFFFFFFF) {
                    unsigned total = self->sinks.size;  // src: GUESS (medium) sink count before removal
                    unsigned tail = total - idx - 1;  // src: GUESS (medium) elements after removed slot
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (medium) elements to shift down
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, total - moveCount, moveCount, 8);
                    --self->sinks.size;
                }
            }
        }
        if (self->removing.data) {
            self->removing.size = 0;
        }
    }
}
