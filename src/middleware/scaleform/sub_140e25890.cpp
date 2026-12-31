// name: GFxShapeBase::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxShapeBase's vtable 141a3e628 in the GFx 3.3.94 library)
#include "gfx_shape.h"

extern "C" GFxShapeBase* sub_140e25890(GFxShapeBase* self, unsigned flags) {
    gfx::DestroyShapeBase(self);
    gfx::FinishDelete(self, flags, sizeof(GFxShapeBase));
    return self;
}
