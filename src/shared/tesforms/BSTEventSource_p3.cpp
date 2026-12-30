// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSTEventSource.cpp.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include "ref_ptr_recursive_lock_release.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ffe5c0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffe5c0_lock {
    unsigned char _pad_0[0x4];
    int lockCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffe5c0_lock) == 0x8, "Struct_140ffe5c0_lock layout");
}
// Opaque_140ffe5c0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ffe5c0_event;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int idx, int tail, int n, int sz);  // 140ce0980
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
#define FIND_IN(DATAOFF, CNTOFF, E, R, MISS) \
    R = 0xFFFFFFFFu; \
    count = F_(unsigned, self, CNTOFF); \
    slot = 0; \
    if (count) { \
        while (R == 0xFFFFFFFFu) { \
            R = slot; \
            if (F_(void**, self, DATAOFF)[slot] != (E)) R = 0xFFFFFFFFu; \
            ++slot; \
            if (slot >= count) { \
                if (R != 0xFFFFFFFFu) break; \
                goto MISS; \
            } \
        } \
    } else { \
        goto MISS; \
    }

// sub_140ffe5c0  name: BSTEventSource::SendEventImpl  // src: GUESS (confidence: medium) (takes the spin lock, flushes pending add/remove queues, dispatches vslot 1 to live sinks until handl)
// sub_140ffe5c0 -- BSTEventSource<T>::SendEvent with the lock inlined (sibling of sub_1402fa4b0, which takes the same
// lock through sub_140199fa0): three pointer arrays (live sinks +0x00 data / +0x08 capacity / +0x10 count, pending-add
// queue +0x18 / +0x28, pending-remove queue +0x30 / +0x40) under the recursive owner/count spin lock at +0x48 with the
// "notifying" flag at +0x50. Pending adds are appended through the heap-allocator grow path (sub_140ce0a20 with the
// functor pair {0x1417e16e8, owner}), every live sink that is not queued for removal gets vslot 1 (sink, event, source)
// until one returns non-zero, then the pending removes are taken out of the live list. Retail reaches it from the
// lightning-bolt mesh update (sub_140ffcec0) in every beam-spell run.
void BSTEventSource::SendEventImpl(void* event__p) {
    SKD_FN(140ffe5c0);
    BSTEventSource* self = (BSTEventSource*)this;
    Opaque_140ffe5c0_event* event /* src: GUESS (medium) */ = (Opaque_140ffe5c0_event*)event__p;
    Struct_140ffe5c0_lock* lock = (Struct_140ffe5c0_lock*)&self->lock;  // src: GUESS (high)
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (*(unsigned*)lock == threadId) {
        _InterlockedIncrement((volatile long*)&lock->lockCount);
    } else {
        unsigned spins = 0;
        if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0) != 0) {
                for (;;) {
                    ++spins;
                    unsigned long ms = 0;
                    bool got = false;
                    for (;;) {
                        Sleep(ms);
                        if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0) == 0) {
                            got = true;
                            break;
                        }
                        if (spins < 0x2710) break;
                        ms = 1;
                    }
                    if (got) break;
                }
            }
            _mm_lfence();
        }
        *(unsigned*)lock = threadId;
        _mm_sfence();
    }
    RLockRel rel(((char*)lock));

    char wasNotifying = *(char*)&self->notifying;  // src: GUESS (medium)
    *(char*)&self->notifying = 1;
    unsigned found;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    if (!wasNotifying && self->pendingRegisters.size) {
        _ReadWriteBarrier();
        unsigned n = self->pendingRegisters.size;
        if (n) {
            void** p = self->pendingRegisters.items;
            void** end = p + n;
            for (; p != end; ++p) {
                FIND_IN(0, 0x10, *p, found, add1)
                if (0) {
                add1:
                    unsigned long long functor[2];  // src: GUESS (medium)
                    functor[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    functor[1] = (unsigned long long)self;
                    unsigned idx = BSTArrayBase_AddUninitialized(&self->sinks.size, functor, self->sinks.capacity, 8);
                    functor[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
                    if (idx != 0xFFFFFFFFu)
                        self->sinks.items[idx] = *p;
                }
            }
        }
        if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
    }
    int handled = 0;  // src: GUESS (medium)
    unsigned total = self->sinks.size;
    if (total) {
        void** p = self->sinks.items;
        void** end = p + total;
        if (end != p) {
            do {
                if (handled) break;
                if (self->pendingUnregisters.size) {
                    FIND_IN(0x30, 0x40, *p, found, call1)
                    goto skip1;
                }
            call1:
                handled = ((BSTEventSink*)(*p))->ProcessEvent((const void*)event, (void*)self);
            skip1:
                ++p;
            } while (end != p);
        }
    }
    *(char*)&self->notifying = wasNotifying;
    if (!wasNotifying && self->pendingUnregisters.size) {
        _ReadWriteBarrier();
        unsigned n = self->pendingUnregisters.size;
        if (n) {
            void** p = self->pendingUnregisters.items;
            void** end = p + n;
            for (; p != end; ++p) {
                FIND_IN(0, 0x10, *p, found, skip2) {
                    unsigned left = count - found - 1;
                    unsigned m = left < 1u ? left : 1u;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, found, count - m, m, 8);
                    --self->sinks.size;
                }
            skip2:;
            }
        }
        if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
    }
}
