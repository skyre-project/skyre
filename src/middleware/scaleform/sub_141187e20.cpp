// name: GRendererD3D1xImpl::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141ab7768, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GRendererD3D1xImpl_dtor(void* self);  // 141187710

extern "C" void* sub_141187e20(void* self, unsigned flags) {
    GRendererD3D1xImpl_dtor(self);  // the destructor proper
    gfx::FinishDelete(self, flags, 0x8D8);
    return self;
}
