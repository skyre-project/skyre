// name: GVClass_141a3bdf8::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3bdf8, a class whose name is not known)
// Destroys a state object without members to free, and frees its memory if the flags ask for it.
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a998[];  // vtable of GFxState

extern "C" void* sub_140df3d30(void* self, unsigned flags) {
    *(const void**)self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
