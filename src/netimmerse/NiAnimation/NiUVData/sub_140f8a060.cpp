// name: NiUVData::`scalar deleting destructor'  // src: LE_MAP (??_GNiUVData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiUVData; was: NiUVData::~NiUVData (src: FNV_XBOX_PDB))
#include "types/NiUVData.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Opaque_140f8a060_subObject;

extern "C" char DAT_141a5bf10[];
extern "C" char DAT_1417fffb8[];
extern "C" void* DAT_14331e700[];
extern "C" volatile long DAT_14331c620;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" NiUVData* sub_140f8a060(NiUVData* self, char flags /* src: GUESS (medium) */) {
    // Release each owned sub-object through its table entry, then reset the vtable.
    (*(void**)self) = NiUVData_vftable;
    Opaque_140f8a060_subObject* subObject = (Opaque_140f8a060_subObject*)(self->uOffsetKeys);  // src: GUESS (medium)
    if (subObject)
        ((void (*)(void*))NiAnimationKey_ms_deletes[self->uOffsetType])(subObject);
    subObject = (Opaque_140f8a060_subObject*)(self->vOffsetKeys);
    if (subObject)
        ((void (*)(void*))NiAnimationKey_ms_deletes[self->vOffsetType])(subObject);
    subObject = (Opaque_140f8a060_subObject*)(self->uTilingKeys);
    if (subObject)
        ((void (*)(void*))NiAnimationKey_ms_deletes[self->uTilingType])(subObject);
    subObject = (Opaque_140f8a060_subObject*)(self->vTilingKeys);
    if (subObject)
        ((void (*)(void*))NiAnimationKey_ms_deletes[self->vTilingType])(subObject);
    (*(void**)self) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // flag bit 0: also free the object's memory
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x68);
    return self;
}
