// name: GArrayDataBase<GFxAmpMemSegment, GAllocatorLH<GFxAmpMemSegment, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxAmpMemSegment,GAllocatorLH<GFxAmpMemSegment,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5f520: array resize via global allocator vtable (free / realloc / alloc with status 2)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e5f520(void** self, void* pheapAddr, unsigned long long newCapacity) {
    void* oldData = self[0];
    if (newCapacity != 0) {
        unsigned long long alignedCapacity = (newCapacity + 3) & ~3ULL;
        unsigned long long sz = alignedCapacity << 5;
        void* mm = GMemory_pGlobalHeap;
        if (oldData) {
            self[0] = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, oldData, sz);
            self[2] = (void*)alignedCapacity;
            return;
        }
        int st = 2;
        self[0] = ((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, pheapAddr, sz, &st);
        self[2] = (void*)alignedCapacity;
        return;
    }
    if (oldData) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, oldData);
        self[0] = 0;
        self[2] = 0;
        return;
    }
    self[2] = 0;
}
