// name: GASTransformProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTransformProto's vtable 141a31f98 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class, and frees its memory if the flags ask for it.
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" char DAT_141a31ea0[], DAT_141a31ee8[], DAT_141a31f90[];
extern "C" void GASTransformObject_dtor(void* self);  // 140daa660

extern "C" void* sub_140daa8a0(void* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x90, DAT_141a31ea0, DAT_141a31ee8, DAT_141a31f90);
    GASTransformObject_dtor(self);  // ~GASTransformObject
    gfx::FinishDelete(self, flags, 0xD0);
    return self;
}
