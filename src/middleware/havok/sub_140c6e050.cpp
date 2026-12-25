// name: `anonymous namespace'::ReferenceInfo::~ReferenceInfo  // src: HAVOK_SDK (matching code (stage gap, score 0.924))
// Releases two capacity-tracked buffers via the global allocator vtable (+0x20), then resets their fields.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6e050_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6e050_s {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140c6e050_s) == 0x28, "Struct_140c6e050_s layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c6e050(Struct_140c6e050_s* self) {
    Struct_140c6e050_s* s = self;
    int unk24 = s->unk24;
    s->unk20 = 0;
    if (unk24 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s->unk18, ((unsigned int)unk24 & 0x3fffffffu) << 4);
    }
    s->unk18 = 0;
    s->unk24 = 0x80000000;
    int unk14 = s->unk14;
    s->unk10 = 0;
    if (unk14 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s->unk08, ((unsigned int)unk14 & 0x3fffffffu) << 4);
    }
    s->unk14 = 0x80000000;
    s->unk08 = 0;
}
