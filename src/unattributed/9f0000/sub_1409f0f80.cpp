// name: BSTArray::Append  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at data[index], returns index)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
// Reserve a slot in the array via the allocator functor, then store *value at data[index]
extern "C" unsigned sub_1409f0f80(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    struct F {
        void* vt;
        char* self;
    };
    F allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    unsigned index;  // src: GUESS (medium)
    try {
        index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // 0xFFFFFFFF signals allocation failure; nothing is stored then
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)array))[index] = *value;
    return index;  // src: GUESS (low)
}
