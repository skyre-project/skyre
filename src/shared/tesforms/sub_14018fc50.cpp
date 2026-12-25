// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores *value at data[index], returns index)
// sub_14018fc50: BSTArray insert-slot helper; reserves a slot via sub_140ce0a20 and stores *a2 at data[index].
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14018fc50(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (medium) allocator info block passed to sub_140ce0a20
    unsigned index;  // src: GUESS (high) slot index returned by the reserve call
    try {
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        index = BSTArrayBase_AddUninitialized(&array->size, allocator,  // src: GUESS (low)
                                              array->capacity, 4);
        *(unsigned*)(*(char**)array + 4ULL * index) = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
