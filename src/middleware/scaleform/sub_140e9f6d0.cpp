// name: GArrayUnsafeBase<float>::Reserve  // src: GUESS (confidence: medium) (frees the block and allocates a larger one when the capacity is too small; sets the size to 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9f6d0: grow/reserve a 4-byte-element buffer {data,size,cap}; free+realloc via global allocator vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9f6d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9f6d0_p {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e9f6d0_p) == 0x18, "Struct_140e9f6d0_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e9f6d0(Struct_140e9f6d0_p* self, unsigned long long capacity /* src: GUESS (medium) */, unsigned long long extraTail /* src: GUESS (medium) */) {
    Struct_140e9f6d0_p* p = self;
    int allocInfo;
    if (capacity <= p->unk10) {
        p->capacity = capacity;
    } else {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, (void*)p->buffer);
        p->unk10 = capacity + extraTail;
        if (capacity + extraTail) {
            allocInfo = 0xC3;
            mgr = GMemory_pGlobalHeap;
            p->buffer = (unsigned long long)mgr->vtbl->AllocAutoHeap_E(mgr, self, 4 * (capacity + extraTail), &allocInfo);
            p->capacity = capacity;
        } else {
            p->capacity = capacity;
            p->buffer = 0;
        }
    }
}
