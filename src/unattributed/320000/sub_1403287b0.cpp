// name: BSTArray_PushBack4  // src: GUESS (confidence: medium) (calls ReserveSlot with element size 4, then stores *item at data[index], returns index)
// BSTArray push-back helper: grow via allocator functor, then store *item at data[index] (index -1 = no store).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct PushScope {
    unsigned long long state;
    void* vt;
    void* self;
    ~PushScope() {}
};
}

extern "C" unsigned sub_1403287b0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* item /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    {
        PushScope scope;  // src: GUESS (low)
        scope.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        scope.self = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &scope.vt, array->capacity, 4);  // src: GUESS (low)
    }
    // -1 means the grow failed or no slot was reserved, so nothing is stored
    if (index != 0xFFFFFFFFu)
        ((unsigned*)(*(void**)array))[(size_t)index] = *item;
    return index;  // src: GUESS (low)
}
