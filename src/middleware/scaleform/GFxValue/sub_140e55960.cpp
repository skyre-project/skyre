// name: GASStyleSheet_CssStyleSetter::`scalar deleting destructor'_140e55960  // src: GUESS (confidence: low) (sets the base vtable 141a23598 and frees the object with bit 0 of the flags)
#include <windows.h>
#include "types/GVClass_141a23598.h"
#include "global_names.h"

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a23598[];

extern "C" void* sub_140e55960(GVClass_141a23598* self /* src: EXE (the objects of vtable 141a23598 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
