// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor, passes array size slot and capacity to BSTArrayBase::ReserveSlot)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctorLocal {
    void** vt;
    void* self;
};
}
// sub_1403ebb10: build BSTArrayHeapAllocator functor on stack and call sub_140ce0a20
extern "C" unsigned long long sub_1403ebb10(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
