// name: GASMathProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMathProto's vtable 141a343a0 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class, and frees its memory if the flags ask for it.
#include "types/GVClass_141a343a0.h"
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a342a8[], DAT_141a342f0[], DAT_141a34398[];

extern "C" GVClass_141a343a0* sub_140db7b00(GVClass_141a343a0* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x68, GASPrototype_GASMath_GASEnvironment_vftable, GASPrototype_GASMath_GASEnvironment_vftable_20, GASPrototype_GASMath_GASEnvironment_vftable_68);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0xA8);
    return self;
}
