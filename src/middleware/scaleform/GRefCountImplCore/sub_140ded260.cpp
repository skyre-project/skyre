// name: GFxKeyboardState::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of that vtable, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void* sub_140ded260(void* self, unsigned flags) {
    GRefCountImplCore_dtor_f3100(self);  // ~GRefCountImplCore
    gfx::FinishDelete(self, flags, 0x688);
    return self;
}
