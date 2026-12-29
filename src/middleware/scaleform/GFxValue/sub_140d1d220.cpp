// name: GASExecutionContext_EnumerateOpVisitor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a23598 and frees 0x18 bytes with bit 0 of the flags)
// Scalar deleting dtor: set vtable, if (flags & 1) sized-delete(this, 0x18), return this.
#include <stddef.h>
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" char DAT_141a23598[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d1d220(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
