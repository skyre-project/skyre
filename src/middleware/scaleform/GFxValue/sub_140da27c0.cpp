// name: GASPrototype<GASMatrixObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASMatrixObject,GASEnvironment>'s vtable 141a30ee8 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class, and frees its memory if the flags ask for it.
#include "types/GVClass_141a30ee8.h"
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a30ee8[], DAT_141a30f30[], DAT_141a30fd8[];

extern "C" GVClass_141a30ee8* sub_140da27c0(GVClass_141a30ee8* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x68, GASPrototype_GASMatrixObject_GASEnvironment_vftable, GASPrototype_GASMatrixObject_GASEnvironment_vftable_20, GASPrototype_GASMatrixObject_GASEnvironment_vftable_68);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0xA8);
    return self;
}
