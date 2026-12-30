// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *a2 at data[index]; array fields at +8/+0x10/+0x18)
// Allocates a slot in the array at a1 via sub_140ce0a20 and stores *a2 into it (rethrow-wrapped for the -2 EH frame).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14011a850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a850_a1 {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011a850_a1) == 0x20, "Struct_14011a850_a1 layout");
}

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14011a850(Struct_14011a850_a1* object /* src: GUESS (low) */, void** element /* src: GUESS (medium) */) {
    unsigned result;
    try {
        AllocFunctor f;
        f.vt = (void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.self = (char*)object;
        result = BSTArrayBase_AddUninitialized((unsigned*)&object->count, (IAllocatorFunctor*)&f,
                               object->capacity, 8);
        if (result != 0xFFFFFFFFu)
            ((void**)object->entries)[result] = *element;
    } catch (...) {
        throw;
    }
    return result;
}
