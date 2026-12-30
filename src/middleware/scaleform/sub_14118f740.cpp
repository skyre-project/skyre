// name: GArrayDataBase_Reserve_8_14118f740  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity; the renderer uses it)
// Array buffer resize/release via global allocator vtable (sub_14118f740)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f740_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118f740_a1) == 0x18, "Struct_14118f740_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f740(Struct_14118f740_a1* pairArray /* src: GUESS (low) */, long long a2, unsigned long long newCount /* src: GUESS (low) */) {
    void* p = pairArray->entries;
    if (newCount) {
        unsigned long long n = (newCount + 3) & ~3ULL;
        void* mgr = GMemory_pGlobalHeap;
        if (p) {
            pairArray->entries = ((GMemoryHeap*)mgr)->vtbl->Realloc((GMemoryHeap*)mgr, p, n * 8);
            pairArray->capacity = (void*)n;
            return;
        }
        int tag = 2;
        pairArray->entries = ((GMemoryHeap*)mgr)->vtbl->Alloc_A((GMemoryHeap*)mgr, n * 8, &tag);
        pairArray->capacity = (void*)n;
    } else {
        if (p) {
            void* mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, p);
            pairArray->entries = 0;
            pairArray->capacity = 0;
            return;
        }
        pairArray->capacity = 0;
    }
}
