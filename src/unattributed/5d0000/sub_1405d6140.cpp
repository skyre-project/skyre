// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor bound to the array, passes array capacity and elem size 8 to Reserv)
// sub_1405d6140: builds a BSTArrayAllocatorFunctor on the stack and forwards it with the array size at +8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    long long pad;
    void* vt;
    char* self;
    ~AllocFunctorLocal() {}
};
}

extern "C" void sub_1405d6140(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal functor;  // src: GUESS (medium) stack allocator functor
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = (char*)array;
    BSTArrayBase_AddUninitialized(&array->size, &functor.vt, array->capacity, 8);
}
