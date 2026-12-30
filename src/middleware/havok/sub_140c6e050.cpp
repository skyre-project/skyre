// name: `anonymous namespace'::ReferenceInfo::~ReferenceInfo  // src: HAVOK_SDK (matching code (stage gap, score 0.924))
// Releases two capacity-tracked buffers via the global allocator vtable (+0x20), then resets their fields.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6e050_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6e050_s {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (low)
    int entryCount;                          // 10  src: GUESS (low)
    int entryCapacityAndFlags;                          // 14  src: GUESS (low)
    void* items;                        // 18  src: GUESS (low)
    int itemCount;                          // 20  src: GUESS (low)
    int itemCapacityAndFlags;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6e050_s) == 0x28, "Struct_140c6e050_s layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c6e050(Struct_140c6e050_s* self) {
    Struct_140c6e050_s* s = self;
    int unk24 = s->itemCapacityAndFlags;
    s->itemCount = 0;
    if (unk24 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s->items, ((unsigned int)unk24 & 0x3fffffffu) << 4);
    }
    s->items = 0;
    s->itemCapacityAndFlags = 0x80000000;
    int unk14 = s->entryCapacityAndFlags;
    s->entryCount = 0;
    if (unk14 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s->entries, ((unsigned int)unk14 & 0x3fffffffu) << 4);
    }
    s->entryCapacityAndFlags = 0x80000000;
    s->entries = 0;
}
