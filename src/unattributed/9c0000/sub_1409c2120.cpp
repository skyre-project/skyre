// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (spin-locks self+0xC, walks entry table at +0x40, nulls entries and releases refcounted values, reset)
// sub_1409c2120: clear spin-locked scatter table entries and release refcounted values
#include "types/SkyrimScript__PathingCallbackMgr.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void EmptyFunction_c2bf0();  // 1409c2bf0

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* p = lock;  // src: GUESS (medium) lock pointer read before release
        if (p) {
            _mm_lfence();
            if (p->ownerThread == GetCurrentThreadId()) {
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

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Entry {
    uint64_t pad0;
    uint64_t key;
    RefObj* val;
    Entry* next;
};

}  // namespace

extern "C" void sub_1409c2120(SkyrimScript__PathingCallbackMgr* self) {
    TagScope tag(0x14);  // src: GUESS (low) allocation tag scoped to this routine
    SpinLockGuard guard(reinterpret_cast<volatile unsigned long*>((char*)&self->callbacksLock));  // src: GUESS (medium) lock at +0xC

    Entry* entries = reinterpret_cast<Entry*>(self->callbackEntries);  // src: GUESS (medium) scatter table at +0x40
    uint32_t cap;  // src: GUESS (medium) entry count at +0x24
    if (entries) {
        cap = self->callbackCapacity;
        if (cap) {
            do {
                --cap;
                if (entries->next) {
                    reinterpret_cast<void (*)(Entry*, uint64_t*)>(&EmptyFunction_c2bf0)(entries, &entries->key);
                    entries->next = nullptr;
                    RefObj* obj = entries->val;  // src: GUESS (medium) refcounted value of this entry
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        }
                    }
                }
                ++entries;
            } while (cap);
            cap = self->callbackCapacity;
        }
    } else {
        self->callbackCapacity = 0;
        cap = 0;
    }
    self->freeCallbackCount = cap;
    self->unk2C = cap;
}
