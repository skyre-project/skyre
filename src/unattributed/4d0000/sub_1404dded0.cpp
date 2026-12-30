// name: NavMeshArray::ForEachNonDeleted<`anonymous namespace'::FetchNavmeshPtr<BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator> > >  // src: FO4_PDB (NavMeshArray::ForEachNonDeleted<`anonymous namespace'::FetchNavmeshPtr<BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator> > >, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.01; callees same 3, other 0)
// Locks a global, appends refcounted array entries into a target BSTArray via sub_140ce0a20, then unlocks.
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404dded0_refTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dded0_refTarget {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dded0_refTarget) == 0xC, "Struct_1404dded0_refTarget layout");
}

namespace {
// Struct_1404dded0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dded0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    unsigned char refObjectBase[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dded0_ref) == 0x38, "Struct_1404dded0_ref layout");
}

namespace {
struct Struct_1404dded0_container;
}

namespace {
// Struct_1404dded0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dded0_container {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dded0_container) == 0x18, "Struct_1404dded0_container layout");
}

namespace {
// Struct_1404dded0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dded0_out {
    Struct_1404dded0_container* resultArray;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dded0_out) == 0x8, "Struct_1404dded0_out layout");
}

namespace {
// Struct_1404dded0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NavMeshArray at the same offsets
struct Struct_1404dded0_self {
    void* navMeshes;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404dded0_self) == 0x18, "Struct_1404dded0_self layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" char DAT_1431ecc68[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {

struct AllocFn {
    void* vt;
    void* arg;
};

struct LockGuard {
    unsigned* lk;
    __forceinline LockGuard(unsigned* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForRead(lk); }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* q) : p(q) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

}

extern "C" void sub_1404dded0(Struct_1404dded0_self* self /* src: GUESS (high) */, Struct_1404dded0_out* out /* src: GUESS (medium) */) {
    LockGuard lg((unsigned*)NavMeshArray_ArrayAccessLock);  // src: GUESS (low) RAII lock on the global
    unsigned n = self->count;  // src: GUESS (medium) element count
    if (n) {
        char** entry = (char**)self->navMeshes;  // src: GUESS (medium) current array element
        char** end = entry + n;
        for (; entry != end; ++entry) {
            Struct_1404dded0_ref* ref = (Struct_1404dded0_ref*)*entry;  // src: GUESS (medium) array element object
            if (!(ref->formFlags & 0x20)) {
                Struct_1404dded0_refTarget* refTarget = (Struct_1404dded0_refTarget*)(ref ? (char*)&ref->refObjectBase : 0);  // src: GUESS (medium) object at +0x28
                RefGuard refGuard(((char*)refTarget));  // src: GUESS (low) releases the ref on scope exit
                if (ref)
                    _InterlockedIncrement((volatile long*)&ref->refCount);
                Struct_1404dded0_container* container = out->resultArray;  // src: GUESS (medium) array owner
                AllocFn allocFn;  // src: GUESS (low) allocator functor passed to ReserveSlot
                allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocFn.arg = container;
                unsigned idx = BSTArrayBase_AddUninitialized(&container->count, &allocFn,
                                                             container->capacity, 8);  // src: GUESS (medium) slot index
                allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu) {
                    ((void**)container->entries)[idx] = refTarget;
                    if (refTarget)
                        _InterlockedIncrement((volatile long*)&refTarget->refCount);
                }
            }
        }
    }
}
