// name: GASExecuteTag::`scalar deleting destructor'_140d41550  // src: GUESS (confidence: medium) (sets the base vtable 141a28d18 and frees the object with bit 0 of the flags)
// Scalar deleting destructor: set vtable at off_141A28D18; if (flags & 1) free(this, 8); return this.
#include "types/GVClass_141a28d18.h"
#include "global_names.h"
extern "C" char DAT_141a28d18[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d41550(GVClass_141a28d18* self /* src: EXE (the objects of vtable 141a28d18 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASExecuteTag_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
