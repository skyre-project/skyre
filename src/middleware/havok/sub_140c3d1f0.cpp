// name: LOCALNAMESPACE::hkNativeResource::~hkNativeResource  // src: FO4_PDB (order: between 140c3cf70 and 140c3d770; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 123, here 123)
// sub_140c3d1f0: hkNativeResource teardown (reset fields, release buffer, set hkBaseObject vptr); returns hkBaseObject vftable.
#include "types/hkMemoryAllocator.h"
#include "types/LOCALNAMESPACE__hkNativeResource.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a12088[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkNativePackfileUtils_unload(void*, int);  // 140c3cda0

extern "C" void** sub_140c3d1f0(LOCALNAMESPACE__hkNativeResource* self) {
    self->unk00 = hkNativeResource_vftable;
    if (self->contents) {
        hkNativePackfileUtils_unload(self->dataData, self->dataSize);
        self->contents = 0;
        self->contentsTypeName = 0;
    }
    int unk1C = self->unk1C;
    self->dataSize = 0;
    if (unk1C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->dataData, (unsigned)unk1C & 0x3fffffffu);
    self->dataData = 0;
    self->unk1C = 0x80000000u;
    self->unk00 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
