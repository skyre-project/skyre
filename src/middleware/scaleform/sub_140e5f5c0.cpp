// name: GArrayDataBase_Reserve_8_140e5f5c0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array realloc/free helper: resize *a1 to ceil4(a3) elements via MM singleton vtable (0x58 realloc, 0x70 alloc, 0x60 free).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e5f5c0(void** array /* src: GUESS (medium) */, void* a2, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* v4 = *array;
    unsigned long long alignedCapacity;
    if (!newCapacity) {
        alignedCapacity = 0;
        if (v4) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v4);
            *array = 0;
            array[2] = 0;
            return;
        }
    } else {
        alignedCapacity = (newCapacity + 3) & ~3ULL;
        unsigned long long v7 = 8 * alignedCapacity;
        if (!v4) {
            int v8 = 2;
            *array = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a2, v7, &v8);
            array[2] = (void*)alignedCapacity;
            return;
        }
        *array = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, v4, v7);
        array[2] = (void*)alignedCapacity;
        return;
    }
    array[2] = (void*)alignedCapacity;
}
