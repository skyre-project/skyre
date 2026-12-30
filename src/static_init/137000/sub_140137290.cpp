// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (calls ReserveSlot for a new index, then writes the 8-byte value into data[r])
// sub_140137290: BSTArray push-back of a pointer-sized value; grows via allocator functor.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140137290_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140137290_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140137290_a1) == 0x18, "Struct_140137290_a1 layout");
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* self;
    ~AllocFn() {}
};
}

extern "C" unsigned sub_140137290(Struct_140137290_a1* object /* src: GUESS (low) */, unsigned long long* element /* src: GUESS (medium) */) {
    AllocFn f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = object;
    unsigned r = BSTArrayBase_AddUninitialized((unsigned*)&object->count, (IAllocatorFunctor*)&f, object->capacity, 8);
    if (r != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)object + 8ULL * r) = *element;
    return r;
}
