// name: GASBlurFilterObject::GASBlurFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3a678[], vtbl_141a3a6c0[];  // GASBlurFilterObject

extern "C" gfx::FilterObject* sub_140de1d90(gfx::FilterObject* self, gfx::Environment* environment) {
    return gfx::ConstructFilter(self, environment, gfx::kBlur, gfx::kFilterBlur, vtbl_141a3a678, vtbl_141a3a6c0);
}
