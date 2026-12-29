// name: GFxResourceBindData_Creator::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a3c260 and frees 8 bytes with bit 0 of the flags)
// sub_140df6f80: set vtable ptr; if (flags & 1) call sub_1415a743c(this, 8); return this.
#include "types/GVClass_141a3c260.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3c260[];

extern "C" void* sub_140df6f80(GVClass_141a3c260* self /* src: EXE (the objects of vtable 141a3c260 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxResourceData_DataInterface_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
