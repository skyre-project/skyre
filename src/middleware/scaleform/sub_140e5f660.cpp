// name: GArrayDataBase_Reserve_8_140e5f660  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5f660: grow/shrink a 4-aligned pooled buffer via the global allocator vtable (slots +0x58/+0x60/+0x70).
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e5f660(long long* array /* src: GUESS (medium) */, void* heapAddress /* src: GUESS (medium) */, unsigned long long requestedCapacity /* src: GUESS (medium) */) {
    void* oldData = (void*)array[0];
    unsigned long long roundedCapacity;
    if (!requestedCapacity) {
        roundedCapacity = 0;
        if (oldData) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, oldData);
            array[0] = 0;
            array[2] = 0;
            return;
        }
    } else {
        roundedCapacity = (requestedCapacity + 3) & ~3ULL;
        unsigned long long byteCount = roundedCapacity * 8;
        if (oldData) {
            void* mm = GMemory_pGlobalHeap;
            array[0] = (long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, oldData, byteCount);
            array[2] = roundedCapacity;
            return;
        }
        int allocationInfo = 2;
        void* mm = GMemory_pGlobalHeap;
        array[0] = (long long)((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, heapAddress, byteCount, &allocationInfo);
    }
    array[2] = roundedCapacity;
}
