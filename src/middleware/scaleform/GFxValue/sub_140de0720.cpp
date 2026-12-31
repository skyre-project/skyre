// name: GASGlowFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASGlowFilterObject's vtable 141a3a248 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3a248[], vtbl_141a3a290[];  // GASGlowFilterObject
extern "C" void GASBitmapFilterObject_dtor(GASBitmapFilterObject* self);  // 140ddd750

extern "C" gfx::FilterObject* sub_140de0720(gfx::FilterObject* self, unsigned flags) {
    self->SetVtables(vtbl_141a3a248, vtbl_141a3a290);
    GASBitmapFilterObject_dtor(self);
    gfx::FinishDelete(self, flags, sizeof(GASBitmapFilterObject));
    return self;
}
