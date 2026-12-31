// name: BSTEventSource::SendEvent  // src: GUESS (confidence: high) (iterates sink list calling vtable slot 1 handler with event; flushes pending register/unregister lis)
// sub_1407b4500: BSTEventSource::SendEvent
#include <windows.h>
#include "types/BSTEventSink.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1407b4500_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b4500_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b4500_unk00) == 0x10, "Struct_1407b4500_unk00 layout");
}

namespace {
// Struct_1407b4500_sink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b4500_sink {
    Struct_1407b4500_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1407b4500_sink) == 0x8, "Struct_1407b4500_sink layout");
}

// Opaque_1407b4500_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b4500_event;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_b1e40(char* array, void** item);  // 1407b1e40
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct SpinLock {
    volatile unsigned long threadId;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;

    __forceinline SpinLockGuard(SpinLock& l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)&l.threadId);
    }

    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct SinkArray {
    void** data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct EventSource {
    SinkArray sinks;
    SinkArray pendingRegisters;
    SinkArray pendingUnregisters;
    SpinLock lock;
    bool sending;
};

__forceinline uint32_t FindInArray(SinkArray& arr, void* const* item, uint32_t& outSize) {
    uint32_t idx = 0xFFFFFFFF;
    uint32_t n = arr.size;
    uint32_t i = 0;
    outSize = n;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr.data[i] != *item)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_1407b4500(EventSource* self /* src: GUESS (high) */, Opaque_1407b4500_event* event /* src: GUESS (medium) */) {
    SpinLockGuard guard(self->lock);  // src: GUESS (medium)

    // Re-entrancy flag: nested sends skip the pending-register/unregister passes.
    bool wasSending = self->sending;  // src: GUESS (high)
    self->sending = true;

    // Flush pending registrations that are not already in the sink list.
    if (!wasSending && self->pendingRegisters.size) {
        _ReadWriteBarrier();
        uint32_t count = self->pendingRegisters.size;  // src: GUESS (high)
        if (count) {
            void** it = self->pendingRegisters.data;  // src: GUESS (high)
            void** end = it + count;  // src: GUESS (high)
            for (; it != end; ++it) {
                uint32_t dummySize;  // src: GUESS (low)
                if (FindInArray(self->sinks, it, dummySize) == 0xFFFFFFFF) {
                    BSTArray_push_back_b1e40(reinterpret_cast<char*>(self), it);
                }
            }
        }
        if (self->pendingRegisters.data) {
            self->pendingRegisters.size = 0;
        }
    }

    // Deliver the event to each sink, stopping when a handler returns nonzero.
    uint32_t sinkCount = self->sinks.size;  // src: GUESS (high)
    if (sinkCount) {
        void** it = self->sinks.data;  // src: GUESS (high)
        void** end = it + sinkCount;  // src: GUESS (high)
        int stop = 0;  // src: GUESS (high)
        for (; end != it; ++it) {
            if (stop)
                break;
            uint32_t unregSize;  // src: GUESS (low)
            if (!self->pendingUnregisters.size ||
                (_ReadWriteBarrier(), FindInArray(self->pendingUnregisters, it, unregSize) == 0xFFFFFFFF)) {
                Struct_1407b4500_sink* sink = (Struct_1407b4500_sink*)*it;  // src: GUESS (medium)
                using ProcessEventFn = int (*)(void*, void*, EventSource*);
                // Vtable slot 1 of the sink is the event handler.
                ProcessEventFn fn = ((ProcessEventFn)((const BSTEventSink_vtbl*)sink->unk00)->ProcessEvent);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                stop = fn(sink, event, self);
            }
        }
    }

    self->sending = wasSending;
    // Remove pending unregistrations by shifting the tail of the sink list down.
    if (!wasSending && self->pendingUnregisters.size) {
        _ReadWriteBarrier();
        uint32_t count = self->pendingUnregisters.size;  // src: GUESS (high)
        if (count) {
            void** it = self->pendingUnregisters.data;  // src: GUESS (high)
            void** end = it + count;  // src: GUESS (high)
            for (; it != end; ++it) {
                uint32_t curSize;  // src: GUESS (medium)
                uint32_t idx = FindInArray(self->sinks, it, curSize);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFF) {
                    uint32_t tail = curSize - idx - 1;  // src: GUESS (medium)
                    uint32_t moveCount = 1;  // src: GUESS (medium)
                    if (tail < moveCount)
                        moveCount = tail;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data,
                                           idx, curSize - moveCount,
                                           moveCount, 8);
                    self->sinks.size += 0xFFFFFFFF;
                }
            }
        }
        if (self->pendingUnregisters.data) {
            self->pendingUnregisters.size = 0;
        }
    }
}
