// name: GASBitmapFilterObject::GASBitmapFilterObject  // src: SCALEFORM_SDK (called from a matched function 0.879, 1 matched callees agree; declared GASBitmapFilterObject::GASBitmapFilterObject(GASEnvironment *,GFxFilterDesc::FilterType,unsigned int))
// Makes a filter object. It does nothing yet, but for a blur of 5 pixels.
#include "gfx_filter_object.h"

extern "C" void GASObject_ctor_10f50(GASObject* self, gfx::Environment* environment);  // 140d10f50: GASObject's constructor

extern "C" GASBitmapFilterObject* sub_140ddd540(gfx::FilterObject* self, gfx::Environment* environment, int type /* src: SCALEFORM_SDK (GFxFilterDesc::FilterType) */,
                                                int mode) {
    GASObject_ctor_10f50(self, environment);
    self->SetVtables(vtbl_141a399a8, vtbl_141a399f0);
    gfx::Initialize(&self->Filter.Blur);
    self->Filter.Flags = (uint8_t)type;
    self->Filter.Blur.Mode = mode;
    return self;
}
