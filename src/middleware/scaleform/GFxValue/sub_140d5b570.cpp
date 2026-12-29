// name: GASObjectInterface_MemberVisitor::`scalar deleting destructor'_140d5b570  // src: GUESS (confidence: medium) (sets the base vtable 141a23598 and frees 0x18 bytes with bit 0 of the flags)
// sub_140d5b570: scalar deleting dtor; set vptr to off_141A23598, free 0x18-byte object if (flags & 1).
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" char DAT_141a23598[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d5b570(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
