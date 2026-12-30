// name: GArrayUnsafeBase<unsigned char>::Reserve  // src: GUESS (confidence: medium) (frees the block and allocates a larger one when the capacity is too small; sets the size to 0)
// Buffer grow/reset helper: a1[0]=ptr, a1[1]=used, a1[2]=capacity; reallocates through the global allocator vtable.
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9f630_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9f630_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e9f630_a1) == 0x18, "Struct_140e9f630_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e9f630(Struct_140e9f630_a1* self, u64 capacity /* src: GUESS (medium) */, u64 extraTail /* src: GUESS (medium) */) {
    int statId;
    if (capacity <= self->unk10) {
        self->capacity = capacity;
    } else {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(self->buffer));
        s64 end = capacity + extraTail;
        self->unk10 = end;
        if (end) {
            statId = 0xC3;
            self->buffer = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, end, &statId);
            self->capacity = capacity;
        } else {
            self->capacity = capacity;
            self->buffer = 0;
        }
    }
}
