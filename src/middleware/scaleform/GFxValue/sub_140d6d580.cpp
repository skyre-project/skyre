// name: GArrayDataBase<GASArraySortFunctor>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
#include "types/Struct_140d6d580.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d6d580(Struct_140d6d580* a1, long long heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    void* oldPtr = (void*)a1->unk00;
    if (capacity == 0) {
        if (oldPtr) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, oldPtr);
            a1->unk00 = 0;
            a1->unk10 = 0;
            return;
        }
        a1->unk10 = 0;
        return;
    }

    void* heap = GMemory_pGlobalHeap;
    unsigned long long cap = (capacity + 3) & ~3ULL;
    unsigned long long bytes = cap * 0x38;
    if (oldPtr) {
        a1->unk00 = (long long)((GMemoryHeap*)heap)->vtbl->Realloc((GMemoryHeap*)heap, oldPtr, bytes);
        a1->unk10 = cap;
        return;
    }

    int flags = 2;
    a1->unk00 = (long long)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, bytes, &flags);
    a1->unk10 = cap;
}
