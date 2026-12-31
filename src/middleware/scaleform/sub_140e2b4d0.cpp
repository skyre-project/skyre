// name: GFxShapeBase::ResetCache  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxShapeBase::ResetCache(void))
// sub_140e2b4d0: teardown of owned sub-object at +0x20 and deleting-dtor of object at +0x30
#include "gfx_shape.h"

extern "C" void sub_140e2b4d0(GFxShapeBase* self) { gfx::ReleaseMeshes(self); }
