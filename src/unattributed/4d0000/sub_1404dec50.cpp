// name: AddUniqueRefToArray  // src: GUESS (confidence: medium) (linear scan for existing entry, inserts via ReserveSlot if absent, refcount inc/dec on the pointer)
// sub_1404dec50: find-or-insert refcounted ptr into BSTArray (*a1); returns 1 on insert, releases temp ref.
#include "polymorphic_object.h"
#include "types/Struct_1404dd070.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404dec50_releaseRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dec50_releaseRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404dec50_releaseRef) == 0x10, "Struct_1404dec50_releaseRef layout");
}

namespace {
// Struct_1404dec50_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dec50_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int entryCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404dec50_arr) == 0x14, "Struct_1404dec50_arr layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocF {
    void* vt;  // src: GUESS (medium) allocator vtable
    void* arr;  // src: GUESS (medium) array owner for grow
    AllocF(void* a, void* b) : vt(a), arr(b) {}
    ~AllocF() {}
};
}
extern "C" unsigned sub_1404dec50(void** arrayRef /* src: GUESS (medium) */, Struct_1404dd070* source /* src: GUESS (low) */) {
    unsigned insertedFlag = 0;  // src: GUESS (high) returned as insert flag
    char* refObj = 0;  // src: GUESS (medium) refcounted pointer resolved from source
    Struct_1404dec50_releaseRef* releaseRef;  // src: GUESS (medium) same ref, released at done
    if (!BSNavmeshInfo_GetNavMesh(source, &refObj)) {
        releaseRef = (Struct_1404dec50_releaseRef*)refObj;
        goto done;
    }
    {
        Struct_1404dec50_arr* arr = (Struct_1404dec50_arr*)*arrayRef;  // src: GUESS (medium) BSTArray owner
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (high) index of matching entry
        unsigned entryCount = arr->entryCount;  // src: GUESS (high) used-entry count
        unsigned scanIdx = 0;  // src: GUESS (high) scan index
        if (entryCount) {
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                if (*(char**)(*(char**)arr + 8 * (size_t)scanIdx) == refObj) foundIdx = scanIdx;
                scanIdx++;
            } while (scanIdx < entryCount);
        }
        if (foundIdx == 0xFFFFFFFF) {
            AllocF allocFunctor(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr);  // src: GUESS (medium) allocator functor for grow
            unsigned slotIdx = BSTArrayBase_AddUninitialized(&arr->entryCount, &allocFunctor, arr->capacity, 8);  // src: GUESS (medium) index of inserted slot
            if (slotIdx != 0xFFFFFFFF) {
                *(char**)(*(char**)arr + 8 * (size_t)slotIdx) = refObj;
                if (refObj) _InterlockedIncrement((long*)(refObj + 8));
            }
            insertedFlag = 1;
        }
        releaseRef = (Struct_1404dec50_releaseRef*)refObj;
    }
done:
    if (releaseRef && _InterlockedExchangeAdd((long*)&releaseRef->refCount, -1) == 1)
        ((PolymorphicObject*)releaseRef)->DeletingDtor(1);
    return insertedFlag;  // src: GUESS (low)
}
