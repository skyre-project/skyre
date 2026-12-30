// name: BSTArray<u64>::FindOrAdd  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<u64>::FindOrAdd: returns index of *val (appending if absent), or -1 on failure.
// Layout used here: +0 data pointer, +8 capacity, +0x10 count.
#include "global_names.h"  // global names

namespace {
// Struct_140fdd1a0_bstArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdd1a0_bstArray {
    void* unk00;                        // 00
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fdd1a0_bstArray) == 0x18, "Struct_140fdd1a0_bstArray layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140fdd1a0(Struct_140fdd1a0_bstArray* bstArray /* src: GUESS (medium) */, unsigned long long* needle /* src: GUESS (medium) */) {
    unsigned foundIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (high)
    unsigned count;  // src: GUESS (high)
    try {
        count = bstArray->count;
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
            foundIndex = BSTArrayBase_AddUninitialized(&bstArray->count, allocFunctor, bstArray->capacity, 8u);  // src: GUESS (low)
            if (foundIndex != 0xFFFFFFFFu)
                ((unsigned long long*)*(void**)bstArray)[foundIndex] = *needle;
        }
    } catch (...) {
        throw;
    }
    return foundIndex;  // src: GUESS (low)
}
