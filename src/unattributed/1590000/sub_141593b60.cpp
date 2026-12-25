// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (compares count plus size against capacity at +0x10, then calls a grow routine with an allocator desc)
// sub_141593b60: cloned from sub_140543f00 (same instruction shape; address references re-pointed by shapeclone.py)
// Grows a BSScrapArray-style array at a1 if a2 more elements would exceed its capacity (a1+0x10).
// The grow routine is BSTArray_ResizeCapacity (sub_140ce0c10).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

// Struct_141593b60_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_141593b60_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" void sub_141593b60(clib::BSScrapArray<void>* array /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned cur = array->capacity;  // src: GUESS (medium) current capacity
    unsigned req = (unsigned)count + array->size;  // src: GUESS (medium) required size
    if (req > cur) {
        Struct_141593b60_fn alloc;  // src: GUESS (medium) allocator descriptor passed to the grow routine
        alloc.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.owner = array;
        BSTArrayBase_SetAllocSize(&array->size, &alloc, cur, req, 0xC);
    }
}
