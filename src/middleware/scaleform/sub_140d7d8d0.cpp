// name: GFxMovieDef_ResourceVisitor::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a2dc58 and frees 8 bytes with bit 0 of the flags)
// scalar deleting dtor (vtable 0x141a2dc58): sets vptr, frees with size 8 if (flags & 1)
#include "types/GVClass_141a2dc58.h"
#include "global_names.h"
extern "C" char DAT_141a2dc58[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d7d8d0(GVClass_141a2dc58* self /* src: EXE (the objects of vtable 141a2dc58 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxMovieDef_ResourceVisitor_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
