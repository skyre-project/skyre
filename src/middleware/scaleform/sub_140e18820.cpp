// name: GFxConstShapeNoStyles::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GFxShapeBase_dtor(void* self);  // 140e25400

extern "C" void* sub_140e18820(void* self, unsigned flags) {
    GFxShapeBase_dtor(self);  // ~GFxShapeBase
    gfx::FinishDelete(self, flags, 0x48);
    return self;
}
