// name: LOCALNAMESPACE::hkNativeResource::~hkNativeResource  // src: FO4_PDB (order: between 140c3cf70 and 140c3d770; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 123, here 123)
// sub_140c3d1f0: hkNativeResource teardown (reset fields, release buffer, set hkBaseObject vptr); returns hkBaseObject vftable.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c3d1f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of LOCALNAMESPACE::hkNativeResource at the same offsets
struct Struct_140c3d1f0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* dataData;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* contents;                        // 20
    void* contentsTypeName;                        // 28
};
static_assert(sizeof(Struct_140c3d1f0_a1) == 0x30, "Struct_140c3d1f0_a1 layout");
}
extern "C" char DAT_141a12088[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkNativePackfileUtils_unload(void*, int);  // 140c3cda0

extern "C" void** sub_140c3d1f0(Struct_140c3d1f0_a1* self) {
    self->unk00 = hkNativeResource_vftable;
    if (self->contents) {
        hkNativePackfileUtils_unload(self->dataData, self->unk18);
        self->contents = 0;
        self->contentsTypeName = 0;
    }
    int unk1C = self->unk1C;
    self->unk18 = 0;
    if (unk1C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->dataData, (unsigned)unk1C & 0x3fffffffu);
    self->dataData = 0;
    self->unk1C = 0x80000000u;
    self->unk00 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
