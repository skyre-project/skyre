// name: BSThreadLocalCache::GetThreadSlotAndInvoke  // src: GUESS (confidence: low) (spinlock at self+0x34, TLS slot lazily created via virtual factory at vtable+8, then dispatches a ca)
// sub_1402a2d70: lock-protected per-thread TLS slot lookup/init and callback dispatch
#include "types/Struct_14019a5f0.h"
#include "types/SynchronizedQueue.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14019a5f0_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019a5f0_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
}

// Opaque_1402a2d70_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a2d70_context;

extern "C" void sub_14019d530(void* slotValue /* src: GUESS (low) */, void* context /* src: GUESS (low) */);

namespace {
struct SpinLock {
    volatile long owner;
    volatile long count;

    __forceinline void Lock() noexcept {
        DWORD tid = GetCurrentThreadId();  // src: GUESS (medium)
        _mm_lfence();
        if (owner == (long)tid) {
            _InterlockedIncrement(&count);
        } else {
            unsigned int spins = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                    do {
                        ++spins;
                        Sleep(spins >= 0x2710 ? 1 : 0);
                    } while (_InterlockedCompareExchange(&count, 1, 0) != 0);
                }
                _mm_lfence();
            }
            owner = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();  // src: GUESS (medium)
        if (owner == (long)tid) {
            if (count == 1) {
                owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(SpinLock* l) noexcept : lock(l) { lock->Lock(); }
    __forceinline ~LockGuard() noexcept { lock->Unlock(); }
};
}

extern "C" void sub_1402a2d70(SynchronizedQueue* self /* src: GUESS (medium) */, Opaque_1402a2d70_context* context /* src: GUESS (low) */) {
    // lock at self+0x34 guards the per-thread TLS slot table
    LockGuard guard((SpinLock*)&self->queueLock);  // src: GUESS (medium)

    Struct_14019a5f0* tlsInfo = (Struct_14019a5f0*)self->threadLocalSlots;  // src: GUESS (medium)
    void* slotValue = TlsGetValue(tlsInfo->tlsIndex);  // src: GUESS (medium)
    if (!slotValue) {
        slotValue = nullptr;
        unsigned int slotIndex = _InterlockedExchangeAdd((volatile long*)&tlsInfo->slotCount, 1);  // src: GUESS (medium)
        if (slotIndex < tlsInfo->slotCapacity) {
            slotValue = self->AllocateInterface(slotIndex);
            char* table = (char*)tlsInfo->slots;  // src: GUESS (medium)
            ((Struct_14019a5f0_unk08_el*)table)[(unsigned long long)slotIndex].unk08 = slotValue;
            *(DWORD*)&((Struct_14019a5f0_unk08_el*)table)[(unsigned long long)slotIndex].unk00 = GetCurrentThreadId();
            TlsSetValue(tlsInfo->tlsIndex, slotValue);
        }
    }
    sub_14019d530(slotValue, context);
}
