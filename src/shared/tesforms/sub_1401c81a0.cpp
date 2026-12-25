// name: BSTEventSource<TESDataHandlerPostBuildFileListEvent>::Notify  // src: FO4_PDB (BSTEventSource<TESDataHandlerPostBuildFileListEvent>::Notify, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.96; callees same 1, other 0)
// sub_1401c81a0 -- event source dispatch: lock, merge pending registrations, call each sink (vfunc +8) until one
// returns non-zero (skipping pending unregistrations), then apply the pending removals; unlock.
#include "types/BSTEventSink.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
#include <intrin.h>

// Opaque_1401c81a0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c81a0_event;

struct IAllocatorFunctor;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

namespace {
struct SpinLockGuard {
    unsigned* lock;

    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }

    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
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
    SinkArray pendingRegisters;
    SinkArray pendingUnregisters;
    unsigned lock[2];
    unsigned char stateFlag;
};

__forceinline unsigned FindInArray(SinkArray* arr, void** elemPtr) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = arr->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != *elemPtr)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}
}  // namespace

extern "C" void sub_1401c81a0(EventSource* self, Opaque_1401c81a0_event* event /* src: GUESS (medium) */) {
    SpinLockGuard guard(self->lock);

    unsigned char oldFlag = self->stateFlag;  // src: GUESS (medium) -- saved re-entrancy flag
    self->stateFlag = 1;

    // Merge registrations only at the outermost dispatch (not while re-entered).
    if (!oldFlag && self->pendingRegisters.size) {
        unsigned n = self->pendingRegisters.size;
        if (n) {
            void** it = self->pendingRegisters.data;
            void** end = it + n;
            if (end != it) {
                do {
                    if (FindInArray(&self->sinks, it) == 0xFFFFFFFF) {
                        IAllocatorFunctor func;
                        func.vftable = vtbl_1417e16e8;
                        func.allocator = self;
                        unsigned allocIdx = BSTArrayBase_AddUninitialized(&self->sinks.size, &func, self->sinks.cap, 8);
                        func.vftable = vtbl_1417e1408;
                        if (allocIdx != 0xFFFFFFFF)
                            self->sinks.data[allocIdx] = *it;
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (self->pendingRegisters.data)
            self->pendingRegisters.size = 0;
    }

    unsigned sinkCount = self->sinks.size;
    if (sinkCount) {
        void** it = self->sinks.data;
        void** end = it + sinkCount;
        int handled = 0;  // src: GUESS (medium) -- first non-zero sink result stops dispatch
        if (end != it) {
            do {
                if (handled)
                    break;
                // Skip sinks that are queued for unregistration.
                if (!self->pendingUnregisters.size || FindInArray(&self->pendingUnregisters, it) == 0xFFFFFFFF) {
                    BSTEventSink* sink = (BSTEventSink*)*it;
                    handled = sink->ProcessEvent(event, self);
                }
                ++it;
            } while (end != it);
        }
    }

    self->stateFlag = oldFlag;

    // Apply pending removals only at the outermost dispatch.
    if (!oldFlag && self->pendingUnregisters.size) {
        unsigned n = self->pendingUnregisters.size;
        if (n) {
            void** it = self->pendingUnregisters.data;
            for (void** end = it + n; it != end; ++it) {
                unsigned idx = FindInArray(&self->sinks, it);
                if (idx != 0xFFFFFFFF) {
                    unsigned curSize = self->sinks.size;
                    unsigned tail = curSize - idx - 1;
                    unsigned count = 1;
                    if (tail < 1)
                        count = tail;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, curSize - count, count, 8);
                    self->sinks.size += 0xFFFFFFFF;
                }
            }
        }
        if (self->pendingUnregisters.data)
            self->pendingUnregisters.size = 0;
    }
}
