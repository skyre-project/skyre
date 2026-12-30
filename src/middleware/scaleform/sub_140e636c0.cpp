// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::allocatePage(unsigned __int64))
// sub_140e636c0: grow pointer array if index >= capacity, allocate a 0x800 block into slot idx, bump count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e636c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e636c0_a1 {
    unsigned char _pad_0[0x8];
    long long count;                    // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e636c0_a1) == 0x20, "Struct_140e636c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e636c0(Struct_140e636c0_a1* container /* src: GUESS (low) */, unsigned long long index /* src: GUESS (medium) */) {
    if (index >= container->capacity) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        void* arr = container->pages;
        void* na;
        if (arr) {
            unsigned long long sz = 8 * container->capacity + 0x80;
            na = mm->vtbl->Realloc(mm, arr, sz);
        } else {
            int tmp = 0x8a;
            na = mm->vtbl->AllocAutoHeap_E(mm, container, 0x80, &tmp);
        }
        container->pages = na;
        container->capacity += 0x10;
    }
    int tmp2 = 0x8a;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    long long result = (long long)mm2->vtbl->AllocAutoHeap_E(mm2, container, 0x800, &tmp2);
    ((long long*)container->pages)[index] = result;
    ++container->count;
    return result;
}
