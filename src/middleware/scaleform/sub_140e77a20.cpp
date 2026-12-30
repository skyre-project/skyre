// name: GArrayDataBase<GFxTextHighlightDesc, GAllocatorLH<GFxTextHighlightDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxTextHighlightDesc,GAllocatorLH<GFxTextHighlightDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// Resize/free a 64-byte-stride block via the MemoryManager singleton (a1[0]=ptr, a1[2]=count).
#include "types/Struct_140e77a20.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e77a20(Struct_140e77a20* block /* src: GUESS (medium) */, long long allocHint /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (medium) */) {
    long long oldPtr = block->items;  // src: GUESS (medium)
    if (newCount) {
        // Count rounded up to a multiple of 4 entries.
        unsigned long long count = (newCount + 3) & ~3ULL;  // src: GUESS (medium)
        unsigned long long byteSize = count << 6;  // src: GUESS (medium)
        if (oldPtr) {
            // vtable +0x58: realloc existing block.
            block->items = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)oldPtr, byteSize);
            block->capacity = count;
            return;
        }
        // No existing block: allocate with flag 2.
        int statId = 2;  // src: GUESS (medium)
        // vtable +0x70: allocate new block.
        block->items = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)allocHint, byteSize, &statId);
        block->capacity = count;
        return;
    } else {
        if (oldPtr) {
            // vtable +0x60: free existing block.
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)oldPtr);
            block->items = 0;
            block->capacity = 0;
            return;
        }
        block->capacity = 0;
    }
}
