// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::allocatePage(unsigned __int64))
// sub_140e636c0: grow pointer array if index >= capacity, allocate a 0x800 block into slot idx, bump count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e636c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e636c0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e636c0_a1) == 0x20, "Struct_140e636c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e636c0(Struct_140e636c0_a1* container /* src: GUESS (low) */, unsigned long long index /* src: GUESS (medium) */) {
    if (index >= container->unk10) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        void* arr = container->unk18;
        void* na;
        if (arr) {
            unsigned long long sz = 8 * container->unk10 + 0x80;
            na = mm->vtbl->Realloc(mm, arr, sz);
        } else {
            int tmp = 0x8a;
            na = mm->vtbl->AllocAutoHeap_E(mm, container, 0x80, &tmp);
        }
        container->unk18 = na;
        container->unk10 += 0x10;
    }
    int tmp2 = 0x8a;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    long long result = (long long)mm2->vtbl->AllocAutoHeap_E(mm2, container, 0x800, &tmp2);
    ((long long*)container->unk18)[index] = result;
    ++container->unk08;
    return result;
}
