// name: GVClass_141ab7398::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141ab7398, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GTextureImplNode_dtor(void* self);  // 1411a3e60

extern "C" void* sub_141187e80(void* self, unsigned flags) {
    GTextureImplNode_dtor(self);  // the destructor proper
    gfx::FinishDelete(self, flags, 0x38);
    return self;
}
