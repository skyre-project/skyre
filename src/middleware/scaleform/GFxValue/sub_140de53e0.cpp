// name: GASColorMatrixFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorMatrixFilterObject's vtable 141a3af00 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3af00[], vtbl_141a3af48[];  // GASColorMatrixFilterObject
extern "C" void GASBitmapFilterObject_dtor(GASBitmapFilterObject* self);  // 140ddd750

extern "C" gfx::FilterObject* sub_140de53e0(gfx::FilterObject* self, unsigned flags) {
    self->SetVtables(vtbl_141a3af00, vtbl_141a3af48);
    GASBitmapFilterObject_dtor(self);
    gfx::FinishDelete(self, flags, sizeof(GASBitmapFilterObject));
    return self;
}
