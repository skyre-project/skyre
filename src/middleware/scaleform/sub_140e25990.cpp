// name: GFxShapeWithStyles::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// Destroys a shape: its styles, the pages that its paths are stored in and the base. Frees its memory if the flags ask for it.
#include "gfx_shape.h"
#include "types/GFxShapeWithStyles.h"

extern "C" void GArray_GFxLineStyle_dtor_25150(void* lineStyles);  // 140e25150
extern "C" void GArray_GFxFillStyle_dtor_25070(void* fillStyles);  // 140e25070
extern "C" void GFxShapeNoStyles_dtor(void* shape);                // 140e25450

extern "C" GFxShapeWithStyles* sub_140e25990(GFxShapeWithStyles* self, unsigned flags) {
    self->__vftable = vtbl_141a3e7f0;
    GArray_GFxLineStyle_dtor_25150(&self->LineStyles);
    GArray_GFxFillStyle_dtor_25070(&self->FillStyles);
    gfx::FreePages(&self->OwnPathAllocator);
    GFxShapeNoStyles_dtor(self);
    gfx::FinishDelete(self, flags, sizeof(GFxShapeWithStyles));
    return self;
}
