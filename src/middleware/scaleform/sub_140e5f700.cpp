// name: GArrayDataBase_Reserve_8_140e5f700  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5f700: buffer (re)allocate/free via MM singleton vtable; ptr at [0], capacity at [2]
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e5f700(long long* array /* src: GUESS (medium) */, long long heapAddress /* src: GUESS (medium) */, unsigned long long requestedCapacity /* src: GUESS (medium) */) {
    long long oldData = array[0];
    if (requestedCapacity) {
        unsigned long long roundedCapacity = (requestedCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 8 * roundedCapacity;
        if (oldData) {
            void* mm = GMemory_pGlobalHeap;
            array[0] = (long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, (void*)oldData, byteCount);
            array[2] = roundedCapacity;
            return;
        }
        int allocationInfo = 2;
        void* mm = GMemory_pGlobalHeap;
        array[0] = (long long)((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, (const void*)heapAddress, byteCount, &allocationInfo);
        array[2] = roundedCapacity;
        return;
    }
    if (oldData) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)(oldData));
        array[0] = 0;
        array[2] = 0;
        return;
    }
    array[2] = 0;
}
