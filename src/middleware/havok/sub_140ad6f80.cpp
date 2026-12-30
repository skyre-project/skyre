// name: hkaPose::~hkaPose  // src: FO4_PDB (order: between 140ad6c00 and 140ad7660; same size, bytes alike, no other candidate close; FO4 size 246, here 246)
// sub_140ad6f80: releases four dynamic arrays on object a1 via the global allocator (vtable +0x20), resetting their fields.
#include "global_names.h"  // global names

namespace {
// Struct_140ad6f80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad6f80_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned int unk24;                 // 24
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned int unk34;                 // 34
    unsigned char _pad_38[0x8];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140ad6f80_a1) == 0x50, "Struct_140ad6f80_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80

typedef long long (*FreeFn)(void*, void*, unsigned int);

extern "C" long long sub_140ad6f80(Struct_140ad6f80_a1* self) {
    unsigned int unk4C = self->unk4C;
    self->unk48 = 0;
    if ((int)unk4C >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->unk40, 4 * unk4C);
    self->unk40 = 0;
    self->unk4C = 0x80000000;
    unsigned int unk34 = self->unk34;
    self->unk30 = 0;
    if ((int)unk34 >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->unk28, 4 * unk34);
    self->unk28 = 0;
    self->unk34 = 0x80000000;
    unsigned int unk24 = self->unk24;
    self->unk20 = 0;
    if ((int)unk24 >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->unk18, 0x30 * (unk24 & 0x3FFFFFFFu));
    self->unk18 = 0;
    self->unk24 = 0x80000000;
    unsigned long long result = self->unk14;
    self->unk10 = 0;
    if ((int)result >= 0)
        result = (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->unk08, 0x30 * ((unsigned int)result & 0x3FFFFFFFu));
    self->unk14 = 0x80000000;
    self->unk08 = 0;
    return result;
}
