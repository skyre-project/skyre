// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over the array and forwards its capacity to BSTArrayBase::ReserveSlot)
// sub_1406d0b50: builds a stack BST array allocator functor {vtbl, a1} (EH-framed) and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    char pad[0x10];
    ~AllocFunctor() {}
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406d0b50(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)arr;
    return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
}
