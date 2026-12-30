// name: NavMeshArray::ForEachNonDeleted<`anonymous namespace'::FetchNavmeshInfo<BSScrapArrayAllocator> >  // src: FO4_PDB (NavMeshArray::ForEachNonDeleted<`anonymous namespace'::FetchNavmeshInfo<BSScrapArrayAllocator> >, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.97; callees same 4, other 0)
// sub_1404ddb10: lock; for each live entry of a1 (not flag 0x20), insert result of sub_1411deea0 into *a2 array via sub_140ce0a20; release temp ref; unlock.
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ddb10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddb10_entry {
    unsigned char _pad_0[0x28];
    unsigned char refObjectBase[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddb10_entry) == 0x34, "Struct_1404ddb10_entry layout");
}

namespace {
// Struct_1404ddb10_entryData: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmesh, field names from there)
struct Struct_1404ddb10_entryData {
    void* unk00;                        // 00
    int _refCount;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404ddb10_entryData) == 0x10, "Struct_1404ddb10_entryData layout");
}

namespace {
struct Struct_1404ddb10_arr;
}

namespace {
// Struct_1404ddb10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddb10_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddb10_arr) == 0x20, "Struct_1404ddb10_arr layout");
}

namespace {
// Struct_1404ddb10_outArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddb10_outArr {
    Struct_1404ddb10_arr* infoArray;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddb10_outArr) == 0x8, "Struct_1404ddb10_outArr layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (low) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (low) */);  // 140ce3510
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a /* src: GUESS (low) */);  // 1411deea0

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned DAT_1431ecc68;

namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (low)
    LockGuard(unsigned* q /* src: GUESS (low) */) : p(q) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}

extern "C" void sub_1404ddb10(clib::BSTArray<void>* container /* src: GUESS (medium) */, Struct_1404ddb10_outArr* outArr /* src: GUESS (medium) */) {
    LockGuard g(&NavMeshArray_ArrayAccessLock);  // src: GUESS (medium) RAII lock on global
    unsigned count = container->size;  // src: GUESS (medium)
    if (count) {
        char** cur = (char**)container->data;  // src: GUESS (medium)
        char** end = cur + count;  // src: GUESS (medium)
        for (; cur != end; ++cur) {
            Struct_1404ddb10_entry* entry = (Struct_1404ddb10_entry*)*cur;  // src: GUESS (medium)
            if ((((TESForm*)entry)->formFlags & 0x20) == 0) {  // skip flag 0x20
                Struct_1404ddb10_entryData* entryData = (Struct_1404ddb10_entryData*)(entry ? (char*)&entry->refObjectBase : 0);  // src: GUESS (medium)
                if (entry)
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                unsigned long long value = BSNavmesh_QNavmeshInfo((char*)entryData);  // src: GUESS (medium)
                Struct_1404ddb10_arr* arr = outArr->infoArray;  // src: GUESS (medium)
                void* f[2];  // src: GUESS (low)
                f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                f[1] = arr;
                unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, f,
                                                             arr->capacity, 8);  // src: GUESS (medium) insert index
                f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu)
                    ((unsigned long long*)arr->entries)[(unsigned long long)idx] = value;
                if (entryData && _InterlockedExchangeAdd((volatile long*)&entryData->_refCount, -1) == 1)  // release temp ref
                    ((PolymorphicObject*)entryData)->DeletingDtor(1);
            }
        }
    }
}
