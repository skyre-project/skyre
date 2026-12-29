// name: GFxGlyphRasterCache::TextureEventHandler::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared void * GFxGlyphRasterCache::TextureEventHandler::`scalar deleting destructor'(unsigned int))
#include "types/GImageInfoBase.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3fbf0[];
// Scalar deleting destructor: set vptr, optionally sized-delete (size 0x18), return this.
extern "C" void* sub_140e9e320(GImageInfoBase* self /* src: EXE (the objects of vtable 141a3fbf0 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GTexture_ChangeHandler_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x18);
    return self;
}
