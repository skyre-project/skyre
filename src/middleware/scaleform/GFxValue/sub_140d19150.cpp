// name: GAS_GlobalASSetPropFlags_MemberVisitor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable and frees 0x20 bytes with bit 0 of the flags)
// Scalar deleting dtor: set vtable to DAT_141a23598; if (flags & 1) free(this, 0x20); return this.
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a23598[];

extern "C" void* sub_140d19150(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
