// name: GFormatter::`scalar deleting destructor'_140d709e0  // src: GUESS (confidence: medium) (sets the base vtable 141a2cf50 and frees the object with bit 0 of the flags)
// sub_140d709e0: scalar deleting dtor for a 0x48-byte object (set vptr; if (flags&1) sized free; return this)
#include "types/GVClass_141a2cf50.h"
#include "global_names.h"
extern "C" char DAT_141a2cf50[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d709e0(GVClass_141a2cf50* self /* src: EXE (the objects of vtable 141a2cf50 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFmtResource_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x48);
    return self;
}
