// name: GASStageObject::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 2 of vtable 141a32ca0, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" void* sub_140db0430(void* self, unsigned flags) {
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0x68);
    return self;
}
