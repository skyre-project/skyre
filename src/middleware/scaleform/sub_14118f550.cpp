// name: GArrayDataBase<GRendererD3D1x_RTState>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0xF0-byte elements for a new capacity)
// Reconstructed sub_14118f550: grow-or-release for a 0xF0-byte-element array (a1[0]=ptr, a1[2]=capacity in 4-element groups).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f550_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118f550_a1) == 0x18, "Struct_14118f550_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f550(Struct_14118f550_a1* slotArray /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (medium) */, unsigned long long newCount /* src: GUESS (medium) */) {
    if (newCount < (unsigned long long)slotArray->capacity)
        return;
    void* rdx = slotArray->entries;
    if (newCount == 0) {
        if (rdx) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, rdx);
            slotArray->entries = 0;
            slotArray->capacity = 0;
            return;
        }
        slotArray->capacity = 0;
        return;
    }
    unsigned long long rdi = (newCount + 3) & ~3ULL;
    unsigned long long size = rdi * 0xF0;
    if (rdx) {
        void* o = GMemory_pGlobalHeap;
        void* r = ((GMemoryHeap*)o)->vtbl->Realloc((GMemoryHeap*)o, rdx, size);
        slotArray->entries = r;
        slotArray->capacity = (void*)rdi;
        return;
    }
    int v = 2;
    void* o = GMemory_pGlobalHeap;
    void* r = ((GMemoryHeap*)o)->vtbl->AllocAutoHeap_E((GMemoryHeap*)o, heapOwner, size, &v);
    slotArray->entries = r;
    slotArray->capacity = (void*)rdi;
}
