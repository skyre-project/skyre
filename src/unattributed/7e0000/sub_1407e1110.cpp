// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the 8-byte value at data[index])
// sub_1407e1110: BSTArray<T>-style grow-and-store; stores *a2 at data[idx] when idx != -1
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1407e1110(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                                  u64* value /* src: GUESS (medium) */) {
    try {
        void* allocator_args[4];  // src: GUESS (medium) allocator functor block
        allocator_args[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator_args[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocator_args,  // src: GUESS (low)
                                                       array->capacity, 8);
        // 0xFFFFFFFF signals that no slot was reserved, so nothing is stored
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)array->data)[index] = *value;
        return index;
    } catch (...) {
        throw;
    }
}
