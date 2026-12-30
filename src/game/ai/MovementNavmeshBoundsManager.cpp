// MovementNavmeshBoundsManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementNavmeshBoundsManager.h
#include "types/MovementNavmeshBoundsManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_141212860.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_141212790_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212790_item {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<NavmeshBoundsBuildObstacleOperation,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_141212790_item) == 0x8, "Struct_141212790_item layout");
}
struct IAllocatorFunctor;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct FunctorObj {
    void* vt;  // src: GUESS (low) vtable pointer for the allocator functor
    void* arr;  // src: GUESS (low) array header the functor allocates over
};

struct LockGuard {
    volatile long* p;  // src: GUESS (low) lock word pointer, released in dtor
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p[1], 0, 1);
                } else {
                    _InterlockedDecrement(&p[1]);
                }
            }
        }
    }
};
}
namespace {
// Struct_141212790_arr: growable pointer array header (data, size at +8, grow state at +0x10); src: SHAPE (docs/naming.md)
struct Struct_141212790_arr {
    void** entries;                       // 00  src: GUESS (medium)
    unsigned capacity;                     // 08  src: GUESS (medium)
    unsigned _pad_0C;
    unsigned size;  // 10  src: GUESS (medium)
};
// Struct_141212790_self: lock word at +4, then the array at +0x10; src: SHAPE (docs/naming.md)
struct Struct_141212790_self {
    unsigned char _pad_0[4];
    unsigned long lock;  // 04 lock  src: GUESS (medium)
    unsigned char _pad_8[8];
    Struct_141212790_arr operations;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_141212860_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212860_obj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x2B8];         // 08  src: SHAPE (embedded object: address only)
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212860_obj) == 0x2C8, "Struct_141212860_obj layout");
}
// Opaque_141212860_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141212860_lockGuard;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArray_dtor_12bf0(void* p);  // 141212bf0

// sub_141212790  name: MovementNavmeshBoundsManager::AddOperation  // src: FO4_PDB (?AddOperation@MovementNavmeshBoundsManager@@QEAA_NAEAV?$BSTSmartPointer@VNavmeshBoundsBuildObstacleOperation@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.6, gap 14.3)
// Lock-guarded BSTArray insert of *a2 (AddRef'd), guard released via RAII; returns 1.
char MovementNavmeshBoundsManager::AddOperation(void* item__p) {
    SKD_FN(141212790);
    Struct_141212790_self* self /* src: GUESS (medium) */ = (Struct_141212790_self*)this;
    Struct_141212790_item* item /* src: GUESS (medium) */ = (Struct_141212790_item*)item__p;
    LockGuard guard;  // RAII release of the lock taken below  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor(&guard.p, &self->lock);
    Struct_141212790_arr* arr = &self->operations;  // src: GUESS (medium) array header base
    FunctorObj functor;  // allocator functor over arr (src: GUESS (low))
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF = failed
    if (idx != 0xFFFFFFFFu) {
        void** data = arr->entries;  // src: GUESS (medium) element storage
        data[idx] = item->ptr;
        if (item->ptr)
            _InterlockedIncrement((volatile long*)item->ptr);  // AddRef
    }
    return 1;
}

// sub_141212860  name: MovementNavmeshBoundsManager::RemoveAllPendingOperations  // src: FO4_PDB (?RemoveAllPendingOperations@MovementNavmeshBoundsManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 10.7)
unsigned MovementNavmeshBoundsManager::RemoveAllPendingOperations() {
    SKD_FN(141212860);
    Struct_141212860* self /* src: GUESS (medium) */ = (Struct_141212860*)this;
    Opaque_141212860_lockGuard* lockGuard;  // src: GUESS (high)
    unsigned status = (unsigned)(uintptr_t)BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->unk04);  // src: GUESS (low)
    unsigned i;  // src: GUESS (high)
    for (i = 0; i < self->pendingOperationCount; ++i) {
        status = i;
        *(long*)(*(char**)((char*)self->pendingOperations + 8 * i) + 0x2b8) = 1;  // per-object flag
    }
    volatile long** slots = *(volatile long***)&self->pendingOperations;  // src: GUESS (medium)
    if (slots) {
        status = self->pendingOperationCount;
        if (status) {
            unsigned n = status;  // src: GUESS (low)
            do {
                volatile Struct_141212860_obj* obj = (Struct_141212860_obj*)*slots;  // src: GUESS (medium)
                if (obj) {
                    // Last reference: destroy and free the object.
                    status = _InterlockedExchangeAdd(&obj->refCount, -1);
                    if (status == 1) {
                        try {
                            BSPathingLocation_dtor_b6ab0((char*)&obj->location);
                        } catch (...) { throw; }
                        try {
                            BSTArray_dtor_12bf0((char*)&obj->unk08);
                        } catch (...) { throw; }
                        operator_delete_sized((void*)obj, 0x2f8);
                    }
                }
                ++slots;
                --n;
            } while (n);
        }
        self->pendingOperationCount = 0;
    }
    volatile long* lockWord = (volatile long*)lockGuard;  // src: GUESS (high)
    if (lockWord) {
        // Release the spin lock only if this thread owns it.
        _mm_lfence();
        status = GetCurrentThreadId();
        if ((unsigned)lockWord[0] == status) {
            if (lockWord[1] == 1) {
                lockWord[0] = 0;
                _mm_mfence();
                return _InterlockedCompareExchange(lockWord + 1, 0, 1);
            } else {
                _InterlockedDecrement(lockWord + 1);
            }
        }
    }
    return status;  // src: GUESS (low)
}
