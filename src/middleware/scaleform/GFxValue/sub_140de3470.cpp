// name: GASBevelFilterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBevelFilterProto's vtable 141a3ac90 in the GFx 3.3.94 library)
// Destroys the prototype of a filter class of ActionScript and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a3ab98[], DAT_141a3abe0[], DAT_141a3ac88[];
extern "C" char DAT_141a3aaa8[], DAT_141a3aaf0[];  // the filter object it derives from
extern "C" void GASBitmapFilterObject_dtor(void* filterObject);  // 140ddd750: the destructor of the common base

extern "C" gfx::ActionObject* sub_140de3470(gfx::ActionObject* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x108, GASPrototype_GASBevelFilterObject_GASEnvironment_vftable, GASPrototype_GASBevelFilterObject_GASEnvironment_vftable_20, GASPrototype_GASBevelFilterObject_GASEnvironment_vftable_108);
    self->SetVtables(GASBevelFilterObject_vftable, GASBevelFilterObject_vftable_GASObjectInterface);
    GASBitmapFilterObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x148);
    return self;
}
