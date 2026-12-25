// name: GASDropShadowFilterCtorFunction::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 2 of the class's vtable)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" void* sub_140dde870(void* self, unsigned flags) {
    GASFunctionObject_dtor(self);  // ~GASFunctionObject
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
