// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (locks table, walks entries releasing refcounted values, then resets size/count fields)
// sub_1409afba0: clears all entries in a locked scatter-table and releases held references
#include "types/Struct_1409af850.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void EmptyFunction_b1840(void* a1, void* a2);  // 1409b1840

namespace {

struct LockObj {
    volatile uint32_t threadId;
    volatile long lockCount;
};

struct LockGuard {
    LockObj* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        LockObj* l = lock;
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

struct TagScope {
    unsigned int* ptr;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Entry {
    uint64_t key;
    RefObj* val;
    uint64_t next;
};

}  // namespace

extern "C" void sub_1409afba0(Struct_1409af850* self /* src: GUESS (high) */) {
    TagScope tag(0x14);
    LockGuard guard((volatile unsigned long*)&self->unk10[0]);
    Entry* entries = (Entry*)self->unk40;  // src: GUESS (medium) (entry array base)
    uint32_t cap;  // src: GUESS (medium) (remaining entry count)
    if (entries) {
        cap = self->capacity;
        if (cap) {
            do {
                --cap;
                if (entries->next != 0) {
                    EmptyFunction_b1840(entries, &entries->val);
                    entries->next = 0;
                    RefObj* obj = entries->val;  // src: GUESS (medium) (refcounted value held by entry)
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        }
                    }
                }
                ++entries;
            } while (cap);
            cap = self->capacity;
        }
    } else {
        self->capacity = 0;
        cap = 0;
    }
    self->unk28 = cap;
    self->unk2C = cap;
}
