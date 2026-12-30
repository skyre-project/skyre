// name: BSTEventSource<T>::SendEvent  // src: COMMONLIB (BSTEventSource layout: sinks +0x00, pendingRegisters +0x18, pendingUnregisters +0x30, lock +0x48, notifying +0x50; same body as sub_140ffe5c0; T unknown, source embedded at +0x10 of the object sub_1412119d0 passes)
// Takes the recursive spin lock (+0x48), appends pending registrations, calls vslot 1 (sink, event, source) on
// every sink not queued for removal until one returns non-zero, removes pending unregistrations, releases the lock.
#include "types/BSTEventSource.h"
#include "ref_ptr_recursive_lock_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412120f0_lk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412120f0_lk {
    unsigned char _pad_0[0x4];
    int lockCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412120f0_lk) == 0x8, "Struct_1412120f0_lk layout");
}

// Opaque_1412120f0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412120f0_event;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int idx, int tail, int n, int sz);  // 140ce0980
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable

// linear search of an array (data / count at the given offsets) for element E; R = its index, or jump to MISS when the
// loop runs out without a hit (the inlined BSTArray::Find: the scan keeps going after a hit only until the end test)
#define FIND_IN(DATAOFF, CNTOFF, E, R, MISS) \
    R = 0xFFFFFFFFu; \
    cnt = F_(unsigned, self, CNTOFF); \
    i = 0; \
    if (cnt) { \
        while (R == 0xFFFFFFFFu) { \
            R = i; \
            if (F_(void**, self, DATAOFF)[i] != (E)) R = 0xFFFFFFFFu; \
            ++i; \
            if (i >= cnt) { \
                if (R != 0xFFFFFFFFu) break; \
                goto MISS; \
            } \
        } \
    } else { \
        goto MISS; \
    }

extern "C" void sub_1412120f0(BSTEventSource* self, Opaque_1412120f0_event* event /* src: GUESS (medium) */) {
    Struct_1412120f0_lk* lk = (Struct_1412120f0_lk*)&self->lock;  // src: GUESS (medium)
    unsigned tid = GetCurrentThreadId();  // src: GUESS (medium)
    _mm_lfence();
    if (F_(unsigned, lk, 0) == tid) {
        _InterlockedIncrement((volatile long*)&lk->lockCount);
    } else {
        unsigned spins = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange((volatile long*)&lk->lockCount, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&lk->lockCount, 1, 0) != 0) {
                for (;;) {
                    ++spins;
                    unsigned long ms = 0;  // src: GUESS (low)
                    bool got = false;  // src: GUESS (medium)
                    for (;;) {
                        Sleep(ms);
                        if (_InterlockedCompareExchange((volatile long*)&lk->lockCount, 1, 0) == 0) {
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
        F_(unsigned, lk, 0) = tid;
        _mm_sfence();
    }
    RLockRel rel(((char*)lk));  // src: GUESS (medium)

    char prev = *(char*)&self->notifying;  // src: GUESS (medium)
    *(char*)&self->notifying = 1;
    unsigned r, cnt, i;  // src: GUESS (medium)
    if (!prev && self->pendingRegisters.size) {
        _ReadWriteBarrier();
        unsigned n = self->pendingRegisters.size;  // src: GUESS (medium)
        if (n) {
            void** p = self->pendingRegisters.items;  // src: GUESS (medium)
            void** end = p + n;  // src: GUESS (medium)
            for (; p != end; ++p) {
                FIND_IN(0, 0x10, *p, r, add1)
                if (0) {
                add1:
                    unsigned long long fn[2];  // src: GUESS (low)
                    fn[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    fn[1] = (unsigned long long)self;
                    unsigned idx = BSTArrayBase_AddUninitialized(&self->sinks.size, fn, self->sinks.capacity, 8);  // src: GUESS (medium)
                    fn[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
                    if (idx != 0xFFFFFFFFu)
                        self->sinks.items[idx] = *p;
                }
            }
        }
        if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
    }
    int rv = 0;  // src: GUESS (medium)
    unsigned total = self->sinks.size;  // src: GUESS (medium)
    if (total) {
        void** p = self->sinks.items;  // src: GUESS (medium)
        void** end = p + total;  // src: GUESS (medium)
        if (end != p) {
            do {
                if (rv) break;
                if (self->pendingUnregisters.size) {
                    FIND_IN(0x30, 0x40, *p, r, call1)
                    goto skip1;
                }
            call1:
                rv = ((int (*)(void*, void*, void*))(*(void***)*p)[1])(*p, event, self);
            skip1:
                ++p;
            } while (end != p);
        }
    }
    *(char*)&self->notifying = prev;
    if (!prev && self->pendingUnregisters.size) {
        _ReadWriteBarrier();
        unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium)
        if (n) {
            void** p = self->pendingUnregisters.items;  // src: GUESS (medium)
            void** end = p + n;  // src: GUESS (medium)
            for (; p != end; ++p) {
                FIND_IN(0, 0x10, *p, r, skip2) {
                    unsigned left = cnt - r - 1;  // src: GUESS (low)
                    unsigned m = left < 1u ? left : 1u;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, r, cnt - m, m, 8);
                    --self->sinks.size;
                }
            skip2:;
            }
        }
        if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
    }
}
