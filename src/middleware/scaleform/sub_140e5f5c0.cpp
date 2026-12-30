// name: GArrayDataBase_Reserve_8_140e5f5c0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array realloc/free helper: resize *a1 to ceil4(a3) elements via MM singleton vtable (0x58 realloc, 0x70 alloc, 0x60 free).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e5f5c0(void** array /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* buffer = *array;
    unsigned long long alignedCapacity;
    if (!newCapacity) {
        alignedCapacity = 0;
        if (buffer) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buffer);
            *array = 0;
            array[2] = 0;
            return;
        }
    } else {
        alignedCapacity = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 8 * alignedCapacity;
        if (!buffer) {
            int statId = 2;
            *array = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, byteCount, &statId);
            array[2] = (void*)alignedCapacity;
            return;
        }
        *array = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, buffer, byteCount);
        array[2] = (void*)alignedCapacity;
        return;
    }
    array[2] = (void*)alignedCapacity;
}
