// name: GArrayDataBase<GRenderer::BlendType>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 4-byte elements for a new capacity)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f880_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f880_p {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118f880_p) == 0x18, "Struct_14118f880_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f880(Struct_14118f880_p* self, void* heapOwner /* src: GUESS (medium) */, unsigned long long n) {
    Struct_14118f880_p* p = self;
    if (n < (unsigned long long)p->capacity) return;
    void* old = p->entries;
    if (n) {
        unsigned long long cnt = (n + 3) & ~3ULL;
        unsigned long long sz = cnt * 4;
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            p->entries = ((GMemoryHeap*)mgr)->vtbl->Realloc((GMemoryHeap*)mgr, old, sz);
            p->capacity = (void*)cnt;
            return;
        }
        int v = 2;
        void* mgr = GMemory_pGlobalHeap;
        p->entries = ((GMemoryHeap*)mgr)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mgr, heapOwner, sz, &v);
        p->capacity = (void*)cnt;
    } else {
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, old);
            p->entries = 0;
            p->capacity = 0;
            return;
        }
        p->capacity = 0;
    }
}
