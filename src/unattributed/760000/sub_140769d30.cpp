// name: BSTArray<void>::PushBack  // src: GUESS (confidence: medium) (grows via allocator functor, stores value at index)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;  // src: GUESS (low)
    char* owner;  // src: GUESS (low)
    void* pad;  // src: GUESS (low)
    ~Functor() {}
};
}

// BSTArray<T*>-style insert-at-end: grow via allocator functor, store *value at data[index].
extern "C" unsigned sub_140769d30(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    Functor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)arr))[index] = *value;
    return index;  // src: GUESS (low)
}
