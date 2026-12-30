// name: GFxConstShapeCharacterDef::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxConstShapeCharacterDef's vtable 141a3ce18 in the GFx 3.3.94 library)
// Destroys the shape in the object and the object, and frees its memory if the flags ask for it.
#include "gfx_object.h"
#include "global_names.h"

namespace {
// Struct_140e0e5f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0e5f0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0e5f0_self) == 0x28, "Struct_140e0e5f0_self layout");
}

extern "C" char DAT_141a2b938[];  // vtable of GFxResource
extern "C" void GFxConstShapeWithStyles_dtor(void* shape);  // 140e252e0: ~GFxConstShapeWithStyles

extern "C" char* sub_140e0e5f0(Struct_140e0e5f0_self* self, unsigned flags) {
    GFxConstShapeWithStyles_dtor(&self->shape);
    self->vtbl = GFxResource_vftable;
    gfx::FinishDelete(self, flags, 0x98);
    return (char*)self;
}
