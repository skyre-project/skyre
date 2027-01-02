// name: BSTArray<u64>::FindOrAdd  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<u64>::FindOrAdd: returns index of *val (appending if absent), or -1 on failure.
// Layout used here: +0 data pointer, +8 capacity, +0x10 count.
#include "global_names.h"  // global names
#include "types/_nested.h"

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140fdd1a0(clib::BSTArray<void>* bstArray /* src: GUESS (medium) */, unsigned long long* needle /* src: GUESS (medium) */) throw(...) {
    unsigned foundIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (high)
    unsigned count;  // src: GUESS (high)
    count = bstArray->size;
    if (count) {
        do {
            if (foundIndex != 0xFFFFFFFFu) break;
            foundIndex = idx;
            if (((unsigned long long*)*(void**)bstArray)[idx] != *needle) foundIndex = 0xFFFFFFFFu;
            idx++;
        } while (idx < count);
    }
    if (foundIndex == 0xFFFFFFFFu) {
        // Not found: append via the allocator functor (data ptr, owner).
        void* allocFunctor[2];  // src: GUESS (medium)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = bstArray;
        foundIndex = BSTArrayBase_AddUninitialized(&bstArray->size, allocFunctor, bstArray->capacity, 8u);  // src: GUESS (low)
        if (foundIndex != 0xFFFFFFFFu)
            ((unsigned long long*)*(void**)bstArray)[foundIndex] = *needle;
    }
    return foundIndex;  // src: GUESS (low)
}
