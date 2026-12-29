// name: GASExecuteTag::`scalar deleting destructor'_140e0e700  // src: GUESS (confidence: medium) (sets the base vtable 141a28d18 and frees 0x10 bytes with bit 0 of the flags)
// Scalar deleting dtor: set vtable to DAT_141a28d18; if (flags & 1) free(this, 0x10); return this.
#include "types/GVClass_141a28d18.h"
#include "global_names.h"
extern "C" char DAT_141a28d18[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140e0e700(GVClass_141a28d18* self /* src: EXE (the objects of vtable 141a28d18 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASExecuteTag_vftable;
    if (flags & 1)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)self, 0x10);
    return (void**)self;
}
