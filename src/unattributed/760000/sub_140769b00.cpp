// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at data[index], returns index)
// sub_140769b00: BSTArray push-style insert; allocates an index via sub_140ce0a20 and stores *a2 into data[index].
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140769b00(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        struct AllocFunctor {
            void* vt;  // src: GUESS (low)
            void* self;  // src: GUESS (medium)
        } f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = arr;
        unsigned index;  // src: GUESS (medium)
        index = BSTArrayBase_AddUninitialized(&arr->size,  // src: GUESS (low)
                                              &f,
                                              arr->capacity, 8);  // src: GUESS (medium)
        // index 0xFFFFFFFF signals allocation failure; nothing is stored then
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)arr))[(unsigned long long)index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
