// name: GArrayDataBase<GRenderer::BlendType>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 4-byte elements for a new capacity)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f880_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f880_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14118f880_p) == 0x18, "Struct_14118f880_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f880(Struct_14118f880_p* self, void* heapOwner /* src: GUESS (medium) */, unsigned long long n) {
    Struct_14118f880_p* p = self;
    if (n < (unsigned long long)p->unk10) return;
    void* old = p->unk00;
    if (n) {
        unsigned long long cnt = (n + 3) & ~3ULL;
        unsigned long long sz = cnt * 4;
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            p->unk00 = ((GMemoryHeap*)mgr)->vtbl->Realloc((GMemoryHeap*)mgr, old, sz);
            p->unk10 = (void*)cnt;
            return;
        }
        int v = 2;
        void* mgr = GMemory_pGlobalHeap;
        p->unk00 = ((GMemoryHeap*)mgr)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mgr, heapOwner, sz, &v);
        p->unk10 = (void*)cnt;
    } else {
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, old);
            p->unk00 = 0;
            p->unk10 = 0;
            return;
        }
        p->unk10 = 0;
    }
}
