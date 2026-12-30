// name: BSTArray_Append  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot with element size 8, then stores *a2 at data[index])
// sub_14011a5b0: BSTArray append-slot: allocate index via functor, store *a2 at data[idx]
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14011a5b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a5b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011a5b0_a1) == 0x18, "Struct_14011a5b0_a1 layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14011a5b0(Struct_14011a5b0_a1* object /* src: GUESS (low) */, unsigned long long* source /* src: GUESS (medium) */) {
    unsigned r;
    AllocFn f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)object;
    try {
        r = BSTArrayBase_AddUninitialized((unsigned*)&object->count, &f, object->capacity, 8);
    } catch (...) {
        throw;
    }
    if (r != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)object + 8ULL * (unsigned long long)r) = *source;
    return r;
}
