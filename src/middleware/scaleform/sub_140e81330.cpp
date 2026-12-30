// name: GArrayPagedBase<GFxFontCompactor::KerningPairType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Grow-if-needed pointer-array slot allocator (vtable calls through global manager).
#include "types/GMemoryHeap.h"
#include "types/Struct_140e7d780.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e81330(Struct_140e7d780* vec /* src: GUESS (low) */, unsigned long long idx) {
    unsigned long long cap = vec->unk10;
    if (idx >= cap) {
        long long newBuffer;
        long long oldBuffer = (long long)vec->pages;
        if (oldBuffer) {
            char* obj = ((char*)GMemory_pGlobalHeap);
            newBuffer = (long long)((GMemoryHeap*)obj)->vtbl->Realloc((GMemoryHeap*)obj, (void*)oldBuffer, 8 * cap + 0x200);
        } else {
            int t = 0x105;
            char* obj = ((char*)GMemory_pGlobalHeap);
            newBuffer = (long long)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0x200, &t);
        }
        *(long long*)&vec->pages = newBuffer;
        vec->unk10 += 0x40;
    }
    int t2 = 0x105;
    GMemoryHeap* obj2 = GMemory_pGlobalHeap;
    long long result = (long long)obj2->vtbl->Alloc_A(obj2, 0x200, &t2);
    ((long long*)vec->pages)[idx] = result;
    ++vec->unk08;
    return result;
}
