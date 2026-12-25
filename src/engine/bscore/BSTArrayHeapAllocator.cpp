// BSTArrayHeapAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArrayHeapAllocator.h
#include "types/BSTArrayHeapAllocator.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "mem_alloc_free_inline.h"
#include "global_names.h"  // global names
// Opaque_140ce0cd0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0cd0_buffer;
struct MemoryManager;
struct Opaque_140ce0d50_oldData;
// Opaque_140ce0d50_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0d50_block;
// Opaque_140ce0d50_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0d50_newData;
extern "C" int crt_memmove_s_0c1d0(void* dst, unsigned long long dstSz, const void* src, unsigned long long srcSz);
struct Opaque_140ce0ed0_buffer;

// sub_140ce0cd0  name: BSTArrayHeapAllocator::Allocate  // src: FO4_PDB (BSTArrayHeapAllocator::Allocate, tufill sim 0.87)
// sub_140ce0cd0 -- BSTArray-style data allocation: cap = max(want, 4); *data = MM alloc(cap*elemSize);
// on success store capacity at +8 and return true.
bool BSTArrayHeapAllocator::Allocate(unsigned want /* src: GUESS (high) */, int elemSize /* src: GUESS (medium) */) {
    SKD_FN(140ce0cd0);
    clib::BSTArray<void>* arr /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    unsigned capacity = (4 < want) ? want : 4;  // src: GUESS (high) minimum capacity is 4
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140ce0cd0_buffer* buffer = (Opaque_140ce0cd0_buffer*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, capacity * elemSize, 0, 0);  // src: GUESS (medium) MemoryManager alloc
    arr->data = buffer;
    if (buffer) arr->capacity = capacity;
    return buffer != 0;
}

// sub_140ce0d50  name: BSTArrayHeapAllocator::Reallocate  // src: FO4_PDB (order: between 140ce0cd0 and 140ce0ed0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 378, here 376)
// sub_140ce0d50 -- BSTArray grow-with-gap: reallocate the data block to max(want, 2*cap) elements
// (or max(want,4) when empty), copying [0,front) to the start and [front+gap .. front+gap+tail) shifted
// past a hole of `gap` elements.  Copies via memcpy_s-style sub_14010c1d0(dst,dstSz,src,srcSz).
bool BSTArrayHeapAllocator::Reallocate(unsigned want /* src: GUESS (medium) */, unsigned front /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned tail /* src: GUESS (medium) */, unsigned elemSz /* src: GUESS (medium) */) {
    SKD_FN(140ce0d50);
    clib::BSTArray<void>* arr /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    const unsigned elem = elemSz;  // src: GUESS (high)
    unsigned cap2 = arr->capacity * 2;  // src: GUESS (medium)  capacity field doubled
    want = (cap2 > want) ? cap2 : want;

    if (arr->data == 0) {
        unsigned cap = (4 < want) ? want : 4;  // src: GUESS (medium)  minimum initial capacity 4
        Opaque_140ce0d50_block* block = (Opaque_140ce0d50_block*)MMAlloc((unsigned)(cap * elem));  // src: GUESS (medium)
        arr->data = block;
        if (block) arr->capacity = cap;
        return block != 0;
    }

    Opaque_140ce0d50_newData* newData = (Opaque_140ce0d50_newData*)MMAlloc(want * elem);  // src: GUESS (medium)  new data block
    bool allocOk = newData != 0;  // src: GUESS (high)
    if (allocOk) {
        unsigned frontBytes = front * elem;  // src: GUESS (medium)  byte size of the front segment
        if (front != 0)
            crt_memmove_s_0c1d0(newData, frontBytes, arr->data, frontBytes);
        if (tail != 0)
            crt_memmove_s_0c1d0((char*)newData + (unsigned)((front + gap) * elem), tail * elem,
                                (char*)arr->data + frontBytes, tail * elem);
        Opaque_140ce0d50_oldData* oldData = (Opaque_140ce0d50_oldData*)(arr->data);  // src: GUESS (high)
        MMFree(oldData);
        arr->data = newData;
        arr->capacity = want;
    }
    return allocOk;  // src: GUESS (low)
}

// sub_140ce0ed0  name: BSTArrayHeapAllocator::Deallocate  // src: FO4_PDB (BSTArrayHeapAllocator::Deallocate, tufill sim 0.91)
// sub_140ce0ed0 -- free a heap-owned array buffer and reset the {data, count} holder to empty
// (frees through the MemoryManager singleton, lazily initialising it first).
void BSTArrayHeapAllocator::Deallocate() {
    SKD_FN(140ce0ed0);
    clib::BSTArray<void>* arrayHolder /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Opaque_140ce0ed0_buffer* buffer = (Opaque_140ce0ed0_buffer*)(arrayHolder->data);  // src: GUESS (medium)
    // Initialise the MemoryManager singleton on first use (state 2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
    arrayHolder->data = 0;
    arrayHolder->capacity = 0;  // reset the count slot
}
