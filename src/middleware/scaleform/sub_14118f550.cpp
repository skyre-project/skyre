// name: GArrayDataBase<GRendererD3D1x_RTState>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0xF0-byte elements for a new capacity)
// Reconstructed sub_14118f550: grow-or-release for a 0xF0-byte-element array (a1[0]=ptr, a1[2]=capacity in 4-element groups).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f550_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14118f550_a1) == 0x18, "Struct_14118f550_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f550(Struct_14118f550_a1* a1, void* a2, unsigned long long a3) {
    if (a3 < (unsigned long long)a1->unk10)
        return;
    void* rdx = a1->unk00;
    if (a3 == 0) {
        if (rdx) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, rdx);
            a1->unk00 = 0;
            a1->unk10 = 0;
            return;
        }
        a1->unk10 = 0;
        return;
    }
    unsigned long long rdi = (a3 + 3) & ~3ULL;
    unsigned long long size = rdi * 0xF0;
    if (rdx) {
        void* o = GMemory_pGlobalHeap;
        void* r = ((GMemoryHeap*)o)->vtbl->Realloc((GMemoryHeap*)o, rdx, size);
        a1->unk00 = r;
        a1->unk10 = (void*)rdi;
        return;
    }
    int v = 2;
    void* o = GMemory_pGlobalHeap;
    void* r = ((GMemoryHeap*)o)->vtbl->AllocAutoHeap_E((GMemoryHeap*)o, a2, size, &v);
    a1->unk00 = r;
    a1->unk10 = (void*)rdi;
}
