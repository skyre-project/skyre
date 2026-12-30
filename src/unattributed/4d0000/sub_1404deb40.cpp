// name: AddUniqueRefToArray  // src: GUESS (confidence: medium) (linear search of owner's BSTArray for ptr, appends via ReserveSlot if absent, refcounts with Interlo)
// sub_1404deb40: find ptr in BSTArray at *a1+8 (or append via allocator); refcount-managed release of temp.
#include "polymorphic_object.h"
#include "types/Struct_1404dcf90.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404deb40_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404deb40_target {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404deb40_tempRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404deb40_tempRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404deb40_tempRef) == 0x10, "Struct_1404deb40_tempRef layout");
}

namespace {
// Struct_1404deb40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404deb40_list {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404deb40_list) == 0x20, "Struct_1404deb40_list layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_1404deb40(void** owner /* src: GUESS (medium) */, Struct_1404dcf90* form /* src: GUESS (low) */) {
    unsigned added = 0;  // src: GUESS (medium)
    unsigned foundIndex;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high)
    unsigned slot;  // src: GUESS (medium)
    Struct_1404deb40_list* list;  // src: GUESS (medium)
    Struct_1404deb40_tempRef* tempRef;  // src: GUESS (medium)
    void* allocCtx[4];  // src: GUESS (medium)
    char* target = 0;  // src: GUESS (medium)
    if (!BSNavmeshInfo_GetNavMesh(form, &target)) {
        tempRef = (Struct_1404deb40_tempRef*)target;
        goto LABEL_15;
    }
    list = (Struct_1404deb40_list*)*owner;
    foundIndex = 0xFFFFFFFF;
    count = list->count;
    i = 0;
    if (!count) goto LABEL_9;
    tempRef = (Struct_1404deb40_tempRef*)target;
    while (foundIndex == 0xFFFFFFFF) {
        if (((char**)list->entries)[i] == target)
            foundIndex = i;
        if (++i >= count) {
            if (foundIndex != 0xFFFFFFFF)
                break;
            goto LABEL_9;
        }
    }
    goto LABEL_15;
LABEL_9:
    // not found: append through the array's allocator
    allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocCtx[1] = list;
    slot = BSTArrayBase_AddUninitialized(&list->count, allocCtx, list->capacity, 8);
    if (slot != 0xFFFFFFFF) {
        ((char**)list->entries)[slot] = target;
        tempRef = (Struct_1404deb40_tempRef*)target;
        if (target)
            _InterlockedIncrement((volatile long*)&((Struct_1404deb40_target*)target)->refCount[0]);
    }
    tempRef = (Struct_1404deb40_tempRef*)target;
    added = 1;
LABEL_15:
    // drop the temporary reference; destroy when it was the last one
    if (tempRef && _InterlockedExchangeAdd((volatile long*)&tempRef->refCount, -1) == 1)
        ((PolymorphicObject*)tempRef)->DeletingDtor(1);
    return added;  // src: GUESS (low)
}
