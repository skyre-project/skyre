// name: GFxVertexInterface::`scalar deleting destructor'_140e86cf0  // src: GUESS (confidence: medium) (sets the base vtable 141a405f0 and frees the object)
// sub_140e86cf0: scalar deleting dtor thunk, sets vtable and frees 8-byte object when flag bit0 set
#include "types/GVClass_141a405f0.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a405f0[];

extern "C" void* sub_140e86cf0(GVClass_141a405f0* self /* src: EXE (the objects of vtable 141a405f0 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxVertexInterface_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
