// name: GASAsBroadcasterCtorFunction::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 2 of vtable 141a349a0, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" void* sub_140db8c90(void* self, unsigned flags) {
    GASFunctionObject_dtor(self);  // ~GASFunctionObject
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
