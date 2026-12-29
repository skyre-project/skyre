// BSScrapArrayAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScrapArrayAllocator.h
#include "types/BSScrapArrayAllocator.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "scrap_heap_array.h"
#include "global_names.h"  // global names
// Opaque_140ce1010_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce1010_block;
// 140cdfc60
struct ScrapArray {
    void* data;
    void* handle;
    int count;
};

// sub_140ce1010  name: BSScrapArrayAllocator::Allocate  // src: FO4_PDB (BSScrapArrayAllocator::Allocate, Diaphora partial match (Local affinity, ratio 0.811), agrees with candidate rank 1)
// sub_140ce1010 -- BSScrapArray init: bind the array to the calling thread's ScrapHeap and
// allocate count*elemSize bytes (align 8) from it. Returns true (and records the capacity)
// on success.
bool BSScrapArrayAllocator::Allocate(int auiMinNewSize /* name src: FO4_PDB */, int auiElemSize /* name src: FO4_PDB */) {
    SKD_FN(140ce1010);
    ScrapArr* arr /* src: GUESS (high) */ = (ScrapArr*)this;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) thread's ScrapHeap
    arr->heap = heap;
    unsigned bytes = auiMinNewSize * auiElemSize;  // src: GUESS (medium) total allocation size
    Opaque_140ce1010_block* block = (Opaque_140ce1010_block*)heap->Allocate(bytes, 8);  // src: GUESS (medium) 8-byte aligned allocation
    arr->data = block;
    if (block) {
        arr->cap = auiMinNewSize;
        return true;
    }
    return false;
}

// sub_140ce10a0  name: BSScrapArrayAllocator::Reallocate  // src: FO4_PDB (order: between 140ce1010 and 140ce11f0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 319, here 320)
// sub_140ce10a0 -- BSScrapArray grow: (arr, minCap, copyFrontCount, gap, copyBackCount, elemSize). New capacity =
// max(minCap, 2*oldCap). If the array has no storage yet, bind to the calling thread's ScrapHeap
// and allocate it. Otherwise allocate newCap*elemSize from the array's heap, copy the first copyFrontCount
// elements, then copyBackCount elements shifted past a gap of `gap` elements, free the old block and adopt
// the new one. Returns true on success.
bool BSScrapArrayAllocator::Reallocate(unsigned minCap /* src: GUESS (high) */, unsigned copyFrontCount /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned copyBackCount /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (high) */) {
    SKD_FN(140ce10a0);
    ScrapArr* a /* src: GUESS (high) */ = (ScrapArr*)this;
    unsigned es = elemSize;  // src: GUESS (medium)
    unsigned doubled = a->cap + a->cap;  // src: GUESS (medium)
    unsigned newCap = minCap;  // src: GUESS (medium)
    if (doubled > minCap) newCap = doubled;
    bool ok;  // src: GUESS (medium)
    if (a->data == 0) {
        ok = false;
        // First allocation: bind to the thread's ScrapHeap (MemoryManager::GetThreadScrapHeap) and allocate.
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        a->heap = heap;
        void* p = heap->Allocate((unsigned)(newCap * es), 8);  // src: GUESS (medium)
        a->data = p;
        if (p) {
            a->cap = newCap;
            ok = true;
        }
        return ok;
    }
    char* p = (char*)ScrapHeap_Allocate(a->heap, (unsigned)(newCap * es), 8);  // src: GUESS (medium)
    ok = p != 0;
    if (p) {
        unsigned bytes1 = copyFrontCount * es;  // src: GUESS (medium)
        if (copyFrontCount) crt_memmove_s_0c1d0(p, bytes1, a->data, bytes1);
        if (copyBackCount) {
            unsigned bytes2 = copyBackCount * es;  // src: GUESS (medium)
            // Second run lands past the gap, so the destination is offset by (copyFrontCount + gap) elements.
            crt_memmove_s_0c1d0(p + (unsigned)((copyFrontCount + gap) * es), bytes2,
                                (char*)a->data + bytes1, bytes2);
        }
        ScrapHeap_Deallocate(a->heap, a->data);  // ScrapHeap::Deallocate of the old block
        a->data = p;
        a->cap = newCap;
    }
    return ok;
}

// sub_140ce11f0  name: BSScrapArrayAllocator::Deallocate  // src: FO4_PDB (BSScrapArrayAllocator::Deallocate, tufill sim 1.00)
// sub_140ce11f0 -- clear a scrap-heap-backed array holder {data, handle, count}: if a
// scrap block is held (handle != 0) release it via sub_140cdfc60(data, handle) and null the
// data/handle pair; the element count is zeroed either way.
void BSScrapArrayAllocator::Deallocate() {
    SKD_FN(140ce11f0);
    ScrapArray* arr /* src: GUESS (high) */ = (ScrapArray*)this;
    void* handle = arr->handle;
    if (handle) {
        ScrapHeap_Deallocate(arr->data, handle);
        arr->handle = 0;
        arr->data = 0;
        arr->count = 0;
        return;
    }
    arr->count = 0;
}
