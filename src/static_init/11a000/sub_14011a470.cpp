// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *a2 at returned index, returns index or -1)
// BSTArray push-back: reserve slot via allocator functor, store *a2 at returned index; returns index or -1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14011a470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a470_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011a470_a1) == 0x18, "Struct_14011a470_a1 layout");
}

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14011a470(Struct_14011a470_a1* object /* src: GUESS (low) */, unsigned long long* element /* src: GUESS (medium) */) {
    unsigned idx;
    AllocFunctor f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = object;
    try {
        idx = BSTArrayBase_AddUninitialized((unsigned*)&object->count, &f, object->capacity, 8);
    } catch (...) {
        throw;
    }
    if (idx != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)object + 8ULL * idx) = *element;
    return idx;
}
