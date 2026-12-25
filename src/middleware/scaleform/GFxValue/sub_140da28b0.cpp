// name: GASMatrixObject::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 2 of vtable 141a30df8, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" void* sub_140da28b0(void* self, unsigned flags) {
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0x68);
    return self;
}
