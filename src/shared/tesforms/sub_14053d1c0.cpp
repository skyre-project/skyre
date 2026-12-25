// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at data[index], returns the index)
// BSTArray insert: allocate slot via allocator functor and store *value at data[index].
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}
extern "C" __int64 sub_14053d1c0(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((long long*)(*(char**)array))[index] = *value;
        return index;
    } catch (...) {
        throw;
    }
}
