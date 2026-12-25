// name: GVClass_141ab7618::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141ab7618, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GTextureD3D1x_dtor(void* self);  // 141187a20

extern "C" void* sub_141187ee0(void* self, unsigned flags) {
    GTextureD3D1x_dtor(self);  // the destructor proper
    gfx::FinishDelete(self, flags, 0x80);
    return self;
}
