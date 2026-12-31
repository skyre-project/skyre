// name: GASKeyCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASKeyCtorFunction's vtable 141a358b0 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GASKeyCtorFunction.h"

extern "C" void GASFunctionObject_dtor(void* self);  // 140d163b0
extern "C" const void* DAT_141a355b0[];              // GFxKeyboardState::IListener

extern "C" GASKeyCtorFunction* sub_140dbefe0(GASKeyCtorFunction* self, unsigned flags) {
    self->listenerVtbl = DAT_141a355b0;
    GASFunctionObject_dtor(self);
    gfx::FinishDelete(self, flags, sizeof(GASKeyCtorFunction));
    return self;
}
