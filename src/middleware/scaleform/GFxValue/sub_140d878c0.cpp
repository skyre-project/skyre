// name: GASLoadVarsProto::ToString::MemberVisitor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (closest library function: a local class of GASLoadVarsProto::ToString of libgfx.lib)
// sub_140d878c0: scalar deleting dtor, sets vtable, frees this if (flags & 1), returns this
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141a23598[];

extern "C" void** sub_140d878c0(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x18);
    return (void**)self;
}
