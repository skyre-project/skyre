// name: GFxShapeNoStyles::~GFxShapeNoStyles  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxShapeNoStyles::~GFxShapeNoStyles(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e25450: clears list at +0x40, resets vtable, releases +0x20 and +0x30 sub-objects.
#include "gfx_shape.h"

extern "C" void sub_140e25450(GFxShapeNoStyles* self) {
    gfx::FreePages(&self->PathAllocator);
    gfx::DestroyShapeBase(self);
}
