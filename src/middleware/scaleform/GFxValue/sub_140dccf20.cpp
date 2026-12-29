// name: GASSharedObject_MemberVisitor::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a23598 and frees 0x18 bytes with bit 0 of the flags)
// sub_140dccf20: scalar deleting dtor for a 0x18-byte object (sets vtbl, conditional sized delete, returns this)
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a23598[];

extern "C" void* sub_140dccf20(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
