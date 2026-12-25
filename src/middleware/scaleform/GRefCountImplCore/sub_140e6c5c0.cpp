// name: GImageInfoBaseImpl::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3fc60, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GImageInfoBaseImpl_dtor(void* self);  // 140e6c390

extern "C" void* sub_140e6c5c0(void* self, unsigned flags) {
    GImageInfoBaseImpl_dtor(self);  // ~GImageInfoBaseImpl
    gfx::FinishDelete(self, flags, 0x28);
    return self;
}
