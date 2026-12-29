// name: GFxVertexInterface::`scalar deleting destructor'_140e86d20  // src: GUESS (confidence: medium) (sets the base vtable 141a405f0 and frees the object)
#include "types/GVClass_141a405f0.h"
#include "global_names.h"
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141a405f0[];

extern "C" void* sub_140e86d20(GVClass_141a405f0* self /* src: EXE (the objects of vtable 141a405f0 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxVertexInterface_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x8);
    return self;
}
