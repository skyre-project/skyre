// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores *a2 at data[index] and returns it)
// sub_14012c290: BSTArray<T*> push-back helper; grows via sub_140ce0a20 then stores *a2 at data[index].
#include "global_names.h"  // global names

namespace {
// Struct_14012c290_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012c290_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14012c290_a1) == 0x18, "Struct_14012c290_a1 layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    void* pad[2];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14012c290(Struct_14012c290_a1* object /* src: GUESS (low) */, void** element /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = object;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&object->count, &f, object->capacity, 8);
    ((void**)object->entries)[idx] = *element;
    return idx;
}
