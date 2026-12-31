// name: GFxShapeWithStyles::~GFxShapeWithStyles  // src: GUESS (confidence: medium) (sets the vtable, destroys the line and fill styles and the path data and calls GFxShapeNoStyles' destructor)
// sub_140e254e0: object teardown; stamps vptr, tears down members, walks list at +0x70, clears it, tail-calls sub_140e25450.
#include "gfx_shape.h"
#include "types/GFxShapeWithStyles.h"

extern "C" void GArray_GFxLineStyle_dtor_25150(void* lineStyles);  // 140e25150
extern "C" void GArray_GFxFillStyle_dtor_25070(void* fillStyles);  // 140e25070
extern "C" void GFxShapeNoStyles_dtor(void* shape);                // 140e25450

extern "C" void sub_140e254e0(GFxShapeWithStyles* self) {
    self->__vftable = vtbl_141a3e7f0;
    GArray_GFxLineStyle_dtor_25150(&self->LineStyles);
    GArray_GFxFillStyle_dtor_25070(&self->FillStyles);
    gfx::FreePages(&self->OwnPathAllocator);
    GFxShapeNoStyles_dtor(self);
}
