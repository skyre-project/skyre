// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, masks capacity bits from header, forwards to ReserveSlot with e)
// sub_140544e40: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with a1+4, masked capacity, and 8.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_141835d38[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140544e40(unsigned* array /* src: GUESS (medium) */) {
    try {
        void* functor[4];  // src: GUESS (medium)
        functor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
        functor[1] = array;
        unsigned capacity = *array & 0x7FFFFFFFu;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(array + 4, functor, capacity, 8);
    } catch (...) {
        throw;
    }
}
