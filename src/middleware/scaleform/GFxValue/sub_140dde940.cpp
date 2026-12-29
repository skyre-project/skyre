// name: GASDropShadowFilterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASDropShadowFilterProto's vtable 141a39fc0 in the GFx 3.3.94 library)
// Destroys the prototype of a filter class of ActionScript and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a39ec8[], DAT_141a39f10[], DAT_141a39fb8[];
extern "C" char DAT_141a39dd8[], DAT_141a39e20[];  // the filter object it derives from
extern "C" void GASBitmapFilterObject_dtor(void* filterObject);  // 140ddd750: the destructor of the common base

extern "C" gfx::ActionObject* sub_140dde940(gfx::ActionObject* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x108, GASPrototype_GASDropShadowFilterObject_vftable, GASPrototype_GASDropShadowFilterObject_vftable_20, GASPrototype_GASDropShadowFilterObject_vftable_108);
    self->SetVtables(GASDropShadowFilterObject_vftable, GASDropShadowFilterObject_vftable_GASObjectInterface);
    GASBitmapFilterObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x148);
    return self;
}
