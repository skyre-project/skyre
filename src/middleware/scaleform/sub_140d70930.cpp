// name: GFormatter::`scalar deleting destructor'_140d70930  // src: GUESS (confidence: medium) (sets the base vtable 141a2cf50 and frees the object with bit 0 of the flags)
// sub_140d70930: scalar deleting dtor - set vptr to off_141A2CF50; if (flags&1) free(this, 0x18); return this
#include "types/GVClass_141a2cf50.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2cf50[];

extern "C" void* sub_140d70930(GVClass_141a2cf50* self /* src: EXE (the objects of vtable 141a2cf50 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFmtResource_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
