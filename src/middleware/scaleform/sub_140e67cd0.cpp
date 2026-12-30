// name: GArrayDataBase<GFxMesh>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x98-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free a 0x98-stride array in a1[0] (count in a1[2]) via the global allocator vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e67cd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e67cd0_a1 {
    unsigned long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e67cd0_a1) == 0x18, "Struct_140e67cd0_a1 layout");
}
typedef void* (*FnRealloc)(void*, unsigned long long, unsigned long long);
typedef void* (*FnAlloc)(void*, unsigned long long, unsigned long long, int*);
typedef void (*FnFree)(void*);

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e67cd0(Struct_140e67cd0_a1* self, unsigned long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    unsigned long long unk00 = self->entries;
    unsigned long long unk10 = 0;
    if (!newCapacity) {
        if (unk00) {
            void* mgr = GMemory_pGlobalHeap;
            (*(FnFree*)((*(char**)mgr) + 0x60))(mgr);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 0x98ULL * unk10;
        void* mgr = GMemory_pGlobalHeap;
        if (unk00) {
            self->entries = (unsigned long long)(*(FnRealloc*)((*(char**)mgr) + 0x58))(mgr, unk00, byteCount);
            self->capacity = unk10;
            return;
        }
        int allocInfo = 0x84;
        self->entries = (unsigned long long)(*(FnAlloc*)((*(char**)mgr) + 0x70))(mgr, pheapAddr, byteCount, &allocInfo);
    }
    self->capacity = unk10;
}
