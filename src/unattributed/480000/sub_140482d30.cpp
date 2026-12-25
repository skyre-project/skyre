// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor on array, forwards capacity and size slot to ReserveSlot)
// Builds a stack BSTArray allocator functor and calls sub_140ce0a20 with this+0x10, cap=this+8, arg=0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void** vt;
    char* owner;
    char pad[0x10];
    FunctorLocal(char* o) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o), pad() {}
    ~FunctorLocal() {}
};
}

extern "C" unsigned sub_140482d30(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    FunctorLocal allocator((char*)arr);  // src: GUESS (medium) stack allocator functor for the array
    return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 0x10);
}
