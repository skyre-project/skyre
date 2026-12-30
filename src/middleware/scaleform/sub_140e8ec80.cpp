// name: GArrayPagedBase<GTessellator::BaseLineType,4,16,GAllocatorPagedLH_POD<GTessellator::BaseLineType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage gap, score 0.908))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8ec80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8ec80_self {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8ec80_self) == 0x20, "Struct_140e8ec80_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e8ec80(Struct_140e8ec80_self* self, unsigned long long idx) {
    unsigned long long cap = self->capacity;
    long long result;
    if (idx >= cap) {
        void* data = self->pages;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        long long r;
        if (data) {
            r = (long long)mm->vtbl->Realloc(mm, data, 8 * cap + 0x80);
        } else {
            int tag = 0x85;
            r = (long long)mm->vtbl->AllocAutoHeap_E(mm, self, 0x80, &tag);
        }
        *(long long*)&self->pages = r;
        self->capacity += 0x10;
    }
    int tag = 0x85;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    result = (long long)mm2->vtbl->AllocAutoHeap_E(mm2, self, 0x1c0, &tag);
    ((long long*)(self->pages))[idx] = result;
    ++self->pageCount;
    return result;
}
