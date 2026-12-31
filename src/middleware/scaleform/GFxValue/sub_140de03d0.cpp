// name: GASGlowFilterObject::GASGlowFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3a248[], vtbl_141a3a290[];  // GASGlowFilterObject

extern "C" gfx::FilterObject* sub_140de03d0(gfx::FilterObject* self, gfx::Environment* environment) {
    return gfx::ConstructFilter(self, environment, gfx::kGlow, gfx::kFilterShadow, vtbl_141a3a248, vtbl_141a3a290);
}
