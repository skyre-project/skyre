// name: GFxValue::ObjectInterface::VisitMembers::VisitorProxy::`scalar deleting destructor'  // src: GUESS (confidence: medium) (closest library function: a local class of GFxValue::ObjectInterface::VisitMembers of libgfx.lib)
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" char DAT_141a23598[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140cf3650(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return (void**)self;
}
