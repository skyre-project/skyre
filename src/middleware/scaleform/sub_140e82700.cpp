// name: GArrayPagedBase<GStrokeVertexType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page of 64 points)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e82700_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82700_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e82700_a1) == 0x20, "Struct_140e82700_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e82700(Struct_140e82700_a1* container /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long cap = container->capacity;
    unsigned long long result;
    int tag;
    if (page >= cap) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        if (container->unk18) {
            void* p = mgr->vtbl->Realloc(mgr, (void*)container->unk18, 8 * cap + 0x80);
            container->unk18 = (unsigned long long)p;
        } else {
            tag = 0x87;
            void* p = mgr->vtbl->AllocAutoHeap_E(mgr, container, 0x80, &tag);
            container->unk18 = (unsigned long long)p;
        }
        container->capacity += 0x10;
    }
    tag = 0x87;
    result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, container, 0x300, &tag);
    ((unsigned long long*)container->unk18)[page] = result;
    ++container->unk08;
    return result;
}
