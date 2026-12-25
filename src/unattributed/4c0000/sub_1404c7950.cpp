// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores 8-byte value at returned index, returns index)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_1404c7950(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        __int64 owner;
    };
    Functor allocFunctor;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = (__int64)array;
    try {
        index = BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,  // src: GUESS (low)
                                              array->capacity, 8);
    } catch (...) {
        throw;
    }
    // 0xFFFFFFFF signals allocation failure; the element is only stored on success
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)array->data)[index] = *value;
    return index;  // src: GUESS (low)
}
