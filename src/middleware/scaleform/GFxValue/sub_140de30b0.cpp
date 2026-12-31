// name: GASBevelFilterObject::GASBevelFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3aaa8[], vtbl_141a3aaf0[];  // GASBevelFilterObject

extern "C" gfx::FilterObject* sub_140de30b0(gfx::FilterObject* self, gfx::Environment* environment) {
    return gfx::ConstructFilter(self, environment, gfx::kBevel, gfx::kFilterShadow | gfx::kFilterHighlight, vtbl_141a3aaa8, vtbl_141a3aaf0);
}
