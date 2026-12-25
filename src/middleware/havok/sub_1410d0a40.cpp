// name: hkaSkeletonMapperRecord::~hkaSkeletonMapperRecord  // src: GUESS (confidence: low) (frees its arrays)
// sub_1410d0a40: reset three/four-field buffer record; free owned buffers via global allocator vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d0a40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d0a40_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_1410d0a40_a1) == 0x40, "Struct_1410d0a40_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410d0a40(Struct_1410d0a40_a1* self) {
    unsigned unk3C = self->unk3C;
    self->unk38 = 0;
    if ((int)unk3C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk30, 2 * (unk3C & 0x3fffffffu));
    self->unk30 = 0;
    self->unk3C = 0x80000000u;

    unsigned unk2C = self->unk2C;
    self->unk28 = 0;
    if ((int)unk2C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk20, unk2C & 0x3fffffffu);
    self->unk20 = 0;
    self->unk2C = 0x80000000u;

    unsigned unk1C = self->unk1C;
    self->unk18 = 0;
    if ((int)unk1C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk10, 2 * (unk1C & 0x3fffffffu));
    self->unk1C = 0x80000000u;
    self->unk10 = 0;
}
