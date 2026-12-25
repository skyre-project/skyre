// name: GASExternalInterface::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASExternalInterface's vtable 141a36190 in the GFx 3.3.94 library)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" void* sub_140dc28a0(void* self, unsigned flags) {
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0x68);
    return self;
}
