// name: BSTArray_Append  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at returned index, returns index)
// sub_1405eb0a0: BSTArray append-slot helper; allocator functor on stack, stores *a2 at returned index.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct Functor {
    void* vt;
    void* array;  // src: GUESS (medium) back-pointer to the BSTArray being grown
    void* p2;
    void* p3;
    ~Functor() {}
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1405eb0a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (medium) allocator functor passed to the grow helper
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.array = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)arr))[index] = *value;
    return index;  // src: GUESS (low)
}
