// name: BSTArray_AppendAddRef  // src: GUESS (confidence: low) (reserves an array slot via ReserveSlot, stores *srcPtr, AddRefs on success)
// sub_1409b1290: append *a2 (refcounted ptr) into a1's BSTArray slot at index from sub_140ce0a20; AddRef on success.
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_1409b1290(clib::BSTArray<void>* array /* src: GUESS (medium) */, long** srcPtr /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);  // src: GUESS (medium)
    // index == -1 means the append failed; only AddRef the pointer on success
    if (index != 0xFFFFFFFFu) {
        ((long**)(*(char**)array))[index] = *srcPtr;
        if (*srcPtr)
            _InterlockedIncrement(*srcPtr);
    }
    return index;  // src: GUESS (low)
}
