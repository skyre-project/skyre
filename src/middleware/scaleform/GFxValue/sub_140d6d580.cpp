// name: GArrayDataBase<GASArraySortFunctor>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
#include "types/Struct_140d6d580.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d6d580(Struct_140d6d580* arrayData /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    void* oldPtr = (void*)arrayData->items;
    if (capacity == 0) {
        if (oldPtr) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, oldPtr);
            arrayData->items = 0;
            arrayData->capacity = 0;
            return;
        }
        arrayData->capacity = 0;
        return;
    }

    void* heap = GMemory_pGlobalHeap;
    unsigned long long cap = (capacity + 3) & ~3ULL;
    unsigned long long bytes = cap * 0x38;
    if (oldPtr) {
        arrayData->items = (long long)((GMemoryHeap*)heap)->vtbl->Realloc((GMemoryHeap*)heap, oldPtr, bytes);
        arrayData->capacity = cap;
        return;
    }

    int flags = 2;
    arrayData->items = (long long)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, bytes, &flags);
    arrayData->capacity = cap;
}
