// name: GASRectangleProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASRectangleProto's vtable 141a31b38 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class, and frees its memory if the flags ask for it.
#include "types/GVClass_141a31b38.h"
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" char DAT_141a31a40[], DAT_141a31a88[], DAT_141a31b30[];

extern "C" GVClass_141a31b38* sub_140da84a0(GVClass_141a31b38* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x68, DAT_141a31a40, DAT_141a31a88, DAT_141a31b30);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0xA8);
    return self;
}
