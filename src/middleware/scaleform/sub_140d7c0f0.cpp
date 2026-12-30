// name: GFxDataAllocator::~GFxDataAllocator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.921; declared GFxDataAllocator::~GFxDataAllocator(void))
// sub_140d7c0f0: walk linked list at a1+0x10, calling DAT_143275ae0->vfunc[0x60] each step; returns last call result.
#include "types/GFxDataAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7c0f0(GFxDataAllocator* allocator /* src: GUESS (high) */) {
    long long result;
    if (allocator->pAllocations) {
        void* v;
        do {
            v = *(void**)allocator->pAllocations;
            result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, allocator->pAllocations);
            *(void**)&allocator->pAllocations = v;
        } while (v);
    }
    return result;
}
