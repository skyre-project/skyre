// NavMeshArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshArray.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NavMeshArray.cpp.
#include "types/NavMeshArray.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" void NavMeshArray_RemoveNavMeshByIndex(void* arr, unsigned int idx);
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* p);
extern "C" unsigned int DAT_1431ecc68;
namespace {
struct RefObj30 {
    void (**vtbl)(RefObj30*, unsigned int);
    char pad[0x28];
    volatile long refCount;
};

struct PtrArg {
    RefObj30* p;
    __forceinline ~PtrArg() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct LocalGuard {
    RefObj30** pp;
    __forceinline ~LocalGuard() {
        RefObj30* obj = *pp;
        if (obj) {
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};

struct LockGuard {
    unsigned int* lock;
    __forceinline LockGuard(unsigned int* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct Array {
    RefObj30** data;
    unsigned long long pad;
    unsigned int size;
};
}

// sub_1404c1e80  name: NavMeshArray::RemoveRefFromLockedArray  // src: GUESS (confidence: low) (locks a global, scans array for the ref-counted item, then removes it via sub_1404c2030)
// The smart pointer arrives BY ADDRESS (retail: mov rax,[rdx] -- the caller's temp, released here). Taken as
// `PtrArg tmpRef` by value, MSVC x64 passed the 8-byte dtor-only struct in rdx itself (tmpRef.p = &caller_slot)
// sub_1404c1e80: remove ref-counted item from array under lock
void NavMeshArray::RemoveRefFromLockedArray(void* refSlot__p) {
    SKD_FN(1404c1e80);
    Array* arr /* src: GUESS (medium) */ = (Array*)this;
    RefObj30** refSlot /* src: GUESS (medium) */ = (RefObj30**)refSlot__p;
    PtrArg tmpRef;  // src: GUESS (low)
    tmpRef.p = *refSlot;
    RefObj30* item = tmpRef.p;  // src: GUESS (medium)
    if (item)
        _InterlockedIncrement(&item->refCount);
    {
        LocalGuard itemGuard{&item};  // src: GUESS (medium)
        unsigned int found = -1;  // src: GUESS (medium)
        {
            LockGuard lockGuard(&NavMeshArray_ArrayAccessLock);  // src: GUESS (medium)
            unsigned int count = arr->size;  // src: GUESS (medium)
            for (unsigned int i = 0; i < count; ++i) {
                if (arr->data[i] == item) {
                    found = i;
                    break;
                }
            }
            if (found == (unsigned int)-1)
                return;
        }
        if (found != (unsigned int)-1)
            NavMeshArray_RemoveNavMeshByIndex(arr, found);
    }
}
