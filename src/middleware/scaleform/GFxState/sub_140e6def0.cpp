// name: GFxFontCacheHandler_Base::`scalar deleting destructor'_140e6def0  // src: GUESS (confidence: low) (sets the base vtable 141a3fd60 and frees the object with bit 0 of the flags)
// Scalar deleting destructor: install vtable; if (flags & 1) sized-free(this, 0x10); return this.
#include "types/GVClass_141a3fd60.h"
#include "global_names.h"
extern "C" char DAT_141a3fd60[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140e6def0(GVClass_141a3fd60* self /* src: EXE (the objects of vtable 141a3fd60 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFxFontResource_DisposeHandler_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
