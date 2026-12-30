// name: GArrayPagedBase::ClearAndRelease_140e8d350  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// sub_140e8d350: reverse-release each entry via vslot 0x60 of global object, then reset header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct Arr {
    long long f0;
    long long cnt;
    long long f2;
    void** data;
};
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e8d350(Arr* a) {
    if (a->cnt) {
        void** pagePtr = a->data + (a->cnt - 1);
        do {
            --a->cnt;
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, *pagePtr);
            pagePtr -= 1;
        } while (a->cnt);
        void** d = a->data;
        a->cnt = -1;
        void* o = GMemory_pGlobalHeap;
        ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, d);
    }
    a->f2 = 0;
    a->cnt = 0;
    a->f0 = 0;
    a->data = 0;
    return 0;
}
