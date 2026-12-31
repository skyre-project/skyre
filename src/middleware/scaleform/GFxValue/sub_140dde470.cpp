// name: GASDropShadowFilterObject::GASDropShadowFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a39dd8[], vtbl_141a39e20[];  // GASDropShadowFilterObject

extern "C" gfx::FilterObject* sub_140dde470(gfx::FilterObject* self, gfx::Environment* environment) {
    return gfx::ConstructFilter(self, environment, gfx::kDropShadow, gfx::kFilterShadow, vtbl_141a39dd8, vtbl_141a39e20);
}
