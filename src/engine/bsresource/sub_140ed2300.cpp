// name: BSTArray<BSFixedString,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (?Insert@?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.3, 6.7 above the next one)
// sub_140ed2300: BSTArray index-claim: if sub_140ce0ab0 succeeds, call sub_140eb1040 on data[index]; returns the success flag.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

// Struct_140ed2300_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140ed2300_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
extern "C" unsigned char sub_140ed2300(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */, void** src /* src: GUESS (medium) */) {
    try {
        Struct_140ed2300_fn allocInfo;  // src: GUESS (low) (allocator pair: static vtable-like global + array self)
        allocInfo.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocInfo.owner = array;
        // sub_140ce0ab0 is BSTArrayBase::InsertSlot: claims a slot, growing storage through the allocator if needed
        unsigned char claimed = BSTArrayBase_InsertUninitialized(&array->size, &allocInfo, array->data, array->capacity, index, 8);  // src: GUESS (medium)
        if (claimed)
            BSFixedString_ctor_b1040(((void**)array->data) + (uint64_t)index, src);
        return claimed;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
