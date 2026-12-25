// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot to grow, then stores the 8-byte value at the returned slot)
// BSTArray push-back helper: grows a1 via sub_140ce0a20 and stores *a2 at the returned slot.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140661ff0(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                                  u64* value /* src: GUESS (medium) */) {
    try {
        void* allocator[4];  // src: GUESS (medium) allocator functor passed to the grow helper
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size,  // src: GUESS (medium) slot index, 0xFFFFFFFF = failure
                                                       allocator,
                                                       array->capacity, 8);
        if (index != 0xFFFFFFFF)
            ((unsigned long long*)array->data)[index] = *value;
        return index;
    } catch (...) {
        throw;
    }
}
