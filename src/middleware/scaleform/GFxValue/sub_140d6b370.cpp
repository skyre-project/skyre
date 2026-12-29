// name: GASArrayProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASArrayProto's vtable 141a2c858 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class, and frees its memory if the flags ask for it.
#include "types/GVClass_141a2c858.h"
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a2c760[], DAT_141a2c7a8[], DAT_141a2c850[];
extern "C" void GASArrayObject_dtor(void* self);  // 140d6b0d0

extern "C" GVClass_141a2c858* sub_140d6b370(GVClass_141a2c858* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x98, GASPrototype_GASArrayObject_GASEnvironment_vftable, GASPrototype_GASArrayObject_GASEnvironment_vftable_20, GASPrototype_GASArrayObject_GASEnvironment_vftable_98);
    GASArrayObject_dtor(self);  // ~GASArrayObject
    gfx::FinishDelete(self, flags, 0xD8);
    return self;
}
