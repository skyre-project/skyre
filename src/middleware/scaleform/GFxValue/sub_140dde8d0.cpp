// name: GASDropShadowFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASDropShadowFilterObject's vtable 141a39dd8 in the GFx 3.3.94 library)
// Destroys a filter object of ActionScript and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a39dd8[], DAT_141a39e20[];
extern "C" void GASBitmapFilterObject_dtor(void* filterObject);  // 140ddd750: the destructor of the common base

extern "C" gfx::ActionObject* sub_140dde8d0(gfx::ActionObject* self, unsigned flags) {
    self->SetVtables(GASDropShadowFilterObject_vftable, GASDropShadowFilterObject_vftable_GASObjectInterface);
    GASBitmapFilterObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x108);
    return self;
}
