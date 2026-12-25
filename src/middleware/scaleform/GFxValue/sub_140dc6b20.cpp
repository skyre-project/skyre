// name: GASAmpMarkerCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASAmpMarkerCtorFunction's vtable 141a37038 in the GFx 3.3.94 library)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" void* sub_140dc6b20(void* self, unsigned flags) {
    GASFunctionObject_dtor(self);  // ~GASFunctionObject
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
