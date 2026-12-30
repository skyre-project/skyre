// name: NavMeshArray::ForEachNonDeleted<`anonymous namespace'::FetchNavmeshInfo<BSTArrayHeapAllocator> >  // src: FO4_PDB (NavMeshArray::ForEachNonDeleted<`anonymous namespace'::FetchNavmeshInfo<BSTArrayHeapAllocator> >, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.97; callees same 4, other 0)
// Under a global lock, appends a refcounted ref (obj+0x28) for each unflagged entry into the BSTArray at *a2.
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ddc50_outArr_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ddc50_outArr_3 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddc50_outArr_3) == 0x14, "Struct_1404ddc50_outArr_3 layout");
}

namespace {
// Struct_1404ddc50_ref: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmesh, field names from there)
struct Struct_1404ddc50_ref {
    char* unk00;                        // 00
    int _refCount;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404ddc50_ref) == 0x10, "Struct_1404ddc50_ref layout");
}

namespace {
// Struct_1404ddc50_outArr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ddc50_outArr_2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddc50_outArr_2) == 0xC, "Struct_1404ddc50_outArr_2 layout");
}

namespace {
// Struct_1404ddc50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddc50_entry {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    unsigned char refObjectBase[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddc50_entry) == 0x38, "Struct_1404ddc50_entry layout");
}

namespace {
struct Struct_1404ddc50_outArr;
}

namespace {
// Struct_1404ddc50_outHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddc50_outHolder {
    Struct_1404ddc50_outArr* outArr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ddc50_outHolder) == 0x8, "Struct_1404ddc50_outHolder layout");
}

namespace {
// Struct_1404ddc50_refList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NavMeshArray at the same offsets
struct Struct_1404ddc50_refList {
    void* navMeshes;  // 00
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404ddc50_refList) == 0x18, "Struct_1404ddc50_refList layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1431ecc68[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: BSReadWriteLock::LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510: BSReadWriteLock::UnlockForRead
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct LockGuard {
    char* l;
    LockGuard(char* p) : l(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(l); }
};
struct AllocFunctor {
    void* vt;
    char* arr;
};
}

extern "C" void sub_1404ddc50(Struct_1404ddc50_refList* refList /* src: GUESS (medium) */, Struct_1404ddc50_outHolder* outHolder /* src: GUESS (medium) */) {
    LockGuard guard(NavMeshArray_ArrayAccessLock);  // src: GUESS (medium) RAII holder for the global read lock
    unsigned entryCount = refList->entryCount;  // src: GUESS (medium)
    if (entryCount) {
        char** it = (char**)refList->navMeshes;  // src: GUESS (medium)
        char** endIt = it + entryCount;  // src: GUESS (medium)
        for (; it != endIt; ++it) {
            Struct_1404ddc50_entry* entry = (Struct_1404ddc50_entry*)*it;  // src: GUESS (medium)
            if ((entry->formFlags & 0x20) == 0) {
                Struct_1404ddc50_ref* ref = (Struct_1404ddc50_ref*)(entry ? (char*)&entry->refObjectBase : 0);  // src: GUESS (medium)
                if (entry)
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                unsigned long long handle = BSNavmesh_QNavmeshInfo((char*)ref);  // src: GUESS (low)
                Struct_1404ddc50_outArr_2* outArr = (Struct_1404ddc50_outArr_2*)outHolder->outArr;  // src: GUESS (medium)
                AllocFunctor allocator;  // src: GUESS (low)
                allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocator.arr = (char*)outArr;
                unsigned index = BSTArrayBase_AddUninitialized(&((Struct_1404ddc50_outArr_3*)outArr)->count, &allocator, outArr->capacity, 8);  // src: GUESS (low)
                allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (index != 0xFFFFFFFF)
                    *(unsigned long long*)(*(char**)outArr + 8ULL * index) = handle;
                // Drop the ref we took; destroy it when this was the last reference.
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
    }
}
