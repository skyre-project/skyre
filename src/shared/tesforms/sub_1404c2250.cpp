// name: FormArray::RemoveItem  // src: GUESS (confidence: low) (takes write lock, scans array for item, notifies manager, then erases the matched index)
// sub_1404c2250: locked remove of refcounted item from array with manager notification
#include "types/GarbageCollector.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404c2250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2250_self {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c2250_self) == 0x14, "Struct_1404c2250_self layout");
}

struct GarbageCollector;
extern "C" void BSTArray_RemoveRange_c2780(void* arr, unsigned int idx, unsigned int cnt);  // 1404c2780
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: BSReadWriteLock::UnlockForWrite

extern "C" volatile unsigned long DAT_1431ecc68[];
extern "C" GarbageCollector* DAT_14219e5d0;

namespace {
struct RefObj30 {
    void** vtbl;
    char pad[0x28];
    volatile long refCount;
};

// Drops the reference held on the item argument when the guard leaves scope.
struct ArgGuard {
    RefObj30** pp;
    __forceinline ~ArgGuard() {
        RefObj30* c = *pp;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1)
            ((PolymorphicObject*)c)->DeletingDtor(1);
    }
};

struct WriteLockGuard {
    volatile unsigned long* lock;
    __forceinline WriteLockGuard(volatile unsigned long* l) : lock(l) { BSReadWriteLock_LockForWrite((void*)l); }
    __forceinline ~WriteLockGuard() { BSReadWriteLock_UnlockForWrite((char*)lock); }
};
}  // namespace

extern "C" void sub_1404c2250(Struct_1404c2250_self* self, RefObj30** item /* src: GUESS (medium) */) {
    ArgGuard argGuard{item};
    {
        WriteLockGuard lk(NavMeshArray_ArrayAccessLock);
        unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of matching entry, sentinel if none
        unsigned count = self->count;  // src: GUESS (medium) array element count
        unsigned idx = 0;  // src: GUESS (medium) scan cursor
        if (count) {
            do {
                if (foundIdx != 0xFFFFFFFFu)
                    break;
                foundIdx = idx;
                if (((RefObj30**)*(void**)self)[idx] != *item)
                    foundIdx = 0xFFFFFFFFu;
                ++idx;
            } while (idx < count);

            if (foundIdx != 0xFFFFFFFFu) {
                g_pGarbageCollector->RegisterHandle((long long*)*(void**)self + foundIdx);
                BSTArray_RemoveRange_c2780(self, foundIdx, 1);
            }
        }
    }
}
