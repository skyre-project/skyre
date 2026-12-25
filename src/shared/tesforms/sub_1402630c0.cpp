// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array, reads capacity, forwards to BSTArrayBase::ReserveSl)
// sub_1402630c0: builds a stack BSTArrayAllocatorFunctor on the owner's array and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorFrame {
    void* state;
    void* vt;
    void* owner;
    ~AllocFunctorFrame() {}
};
}

extern "C" unsigned sub_1402630c0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFunctorFrame frame;  // src: GUESS (medium)
    frame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    frame.owner = array;
    return BSTArrayBase_AddUninitialized((char*)array + 0x10, &frame.vt,
                                         array->capacity, 8);
}
