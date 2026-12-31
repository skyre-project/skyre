// name: GASBevelFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBevelFilterObject's vtable 141a3aaa8 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3aaa8[], vtbl_141a3aaf0[];  // GASBevelFilterObject
extern "C" void GASBitmapFilterObject_dtor(GASBitmapFilterObject* self);  // 140ddd750

extern "C" gfx::FilterObject* sub_140de3400(gfx::FilterObject* self, unsigned flags) {
    self->SetVtables(vtbl_141a3aaa8, vtbl_141a3aaf0);
    GASBitmapFilterObject_dtor(self);
    gfx::FinishDelete(self, flags, sizeof(GASBitmapFilterObject));
    return self;
}
