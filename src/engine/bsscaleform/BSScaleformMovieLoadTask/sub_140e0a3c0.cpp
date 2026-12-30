// name: ResizePooledBuffer  // src: GUESS (confidence: medium) (frees on zero count, rounds capacity to multiple of 4, reallocs via MM vtable +0x58/+0x70, stores ca)
// sub_140e0a3c0: resize/free pooled buffer {ptr @+0, capacity @+0x10} via global MM vtable (+0x58 alloc, +0x60 free, +0x70 alloc-ex)
#include "types/Struct_140e0a190.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e0a3c0(Struct_140e0a190* buffer /* src: GUESS (medium) */, Struct_140e0a190* allocArg /* src: GUESS (low) */, s64 count /* src: GUESS (medium) */) {
    long long oldPtr = (long long)buffer->items;  // src: GUESS (high)
    if (count == 0) {
        if (oldPtr) {
            char* memMgr = (char*)GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, (void*)oldPtr);
            buffer->items = 0;
        }
        buffer->capacity = 0;  // capacity reset
        return;
    }
    unsigned long long roundedCount = ((unsigned long long)count + 3) & ~3ULL;  // src: GUESS (medium)
    unsigned long long byteSize = roundedCount * 8;  // src: GUESS (medium)
    if (oldPtr) {
        char* memMgr = (char*)GMemory_pGlobalHeap;  // src: GUESS (low)
        *(long long*)&buffer->items = (*(long long (**)(void*, long long, unsigned long long))(*(char**)memMgr + 0x58))(memMgr, oldPtr, byteSize);
        buffer->capacity = roundedCount;
        return;
    }
    int flags = 2;  // src: GUESS (low)
    GMemoryHeap* memMgr2 = GMemory_pGlobalHeap;  // src: GUESS (low)
    *(long long*)&buffer->items = ((long long (*)(void*, long long, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(memMgr2, (long long)allocArg, byteSize, &flags);
    buffer->capacity = roundedCount;
}
