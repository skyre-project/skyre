// name: hkFourArrays::~hkFourArrays  // src: GUESS (confidence: low) (Frees four capacity-tagged arrays (cap<0 = not owned) via the MM vtable free slot and resets their fields)
// Frees four capacity-tagged arrays (cap<0 = not owned) via the MM vtable free slot and resets their fields.
#include "global_names.h"  // global names

namespace {
// Struct_140b516f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b516f0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* unk30;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
};
static_assert(sizeof(Struct_140b516f0_a1) == 0x50, "Struct_140b516f0_a1 layout");
}
extern "C" char DAT_1420bce08[];

namespace {
typedef void (*MMFreeFn)(void*, void*, unsigned int);
__forceinline void mm_free(void* p, unsigned int sz) {
    (*(MMFreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p, sz);
}
}

extern "C" void sub_140b516f0(Struct_140b516f0_a1* self) {
    int unk4C = self->unk4C;
    self->unk48 = 0;
    if (unk4C >= 0)
        mm_free(self->unk40, (unk4C & 0x3fffffff) << 3);
    self->unk40 = 0;
    self->unk4C = 0x80000000;

    int unk3C = self->unk3C;
    self->unk38 = 0;
    if (unk3C >= 0)
        mm_free(self->unk30, (unk3C & 0x3fffffff) << 3);
    self->unk30 = 0;
    self->unk3C = 0x80000000;

    int unk2C = self->unk2C;
    self->unk28 = 0;
    if (unk2C >= 0)
        mm_free(self->unk20, (unk2C & 0x3fffffff) << 2);
    self->unk20 = 0;
    self->unk2C = 0x80000000;

    int unk1C = self->unk1C;
    self->unk18 = 0;
    if (unk1C >= 0)
        mm_free(self->unk10, (unk1C & 0x3fffffff) << 4);
    self->unk1C = 0x80000000;
    self->unk10 = 0;
}
