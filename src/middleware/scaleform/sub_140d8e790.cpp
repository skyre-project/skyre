// name: GASTextFieldCtorFunction::GetFontList::FontsVisitor::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; a local class of GASTextFieldCtorFunction::GetFontList)
// sub_140d8e790: scalar deleting dtor (set vtable; if (flags&1) free(this,16); return this)
#include "types/GVClass_141a2dc58.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a2dc58[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d8e790(GVClass_141a2dc58* self /* src: EXE (the objects of vtable 141a2dc58 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxMovieDef_ResourceVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
