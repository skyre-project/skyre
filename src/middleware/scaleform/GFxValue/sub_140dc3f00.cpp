// name: GASPrototype<GASSelection,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASSelection,GASEnvironment>'s vtable 141a36850 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class, and frees its memory if the flags ask for it.
#include "types/GVClass_141a36850.h"
#include "gfx_action_object.h"
#include "gfx_object.h"

extern "C" char DAT_141a36850[], DAT_141a36898[], DAT_141a36940[];

extern "C" GVClass_141a36850* sub_140dc3f00(GVClass_141a36850* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x68, DAT_141a36850, DAT_141a36898, DAT_141a36940);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0xA8);
    return self;
}
