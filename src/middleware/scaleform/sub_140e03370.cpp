// name: GFxResourceBindData_Creator::`scalar deleting destructor'_140e03370  // src: GUESS (confidence: low) (sets the base vtable 141a3c260 and frees 8 bytes with bit 0 of the flags)
// sub_140e03370: scalar deleting dtor; sets vtable, if (flags&1) free(this, 8), returns this
#include "types/GVClass_141a3c260.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3c260[];

extern "C" void** sub_140e03370(GVClass_141a3c260* self /* src: EXE (the objects of vtable 141a3c260 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxResourceData_DataInterface_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return (void**)self;
}
