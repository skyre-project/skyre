// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over the array, forwards capacity and element size 8 to BSTArrayBase::Re)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}
extern "C" unsigned sub_1404413e0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (high)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;  // allocator functor vtable
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
