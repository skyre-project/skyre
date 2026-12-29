// name: GASExecuteTag::`scalar deleting destructor'_140d41520  // src: GUESS (confidence: medium) (sets the base vtable 141a28d18 and frees the object with bit 0 of the flags)
// Scalar deleting destructor: set vtable, conditionally sized-free this (size 0x10), return this.
#include "types/GVClass_141a28d18.h"
#include "global_names.h"
extern "C" char DAT_141a28d18[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140d41520(GVClass_141a28d18* self /* src: EXE (the objects of vtable 141a28d18 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASExecuteTag_vftable;
    if (flags & 1)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)self, 0x10);
    return (void**)self;
}
