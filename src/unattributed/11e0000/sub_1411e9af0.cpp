// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor for the array, then calls ReserveSlot with its capacity and storage)
// sub_1411e9af0: BSTArrayAllocatorFunctor on stack (EH-framed) -> sub_140ce0a20(a1+0x10, &f, a1->cap, 0x10)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
    char pad[0x10];
    __forceinline AllocFunctorLocal(void* v, char* o) : vt(v), owner(o) {}
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1411e9af0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFunctorLocal allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)array);  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x10u);
}
