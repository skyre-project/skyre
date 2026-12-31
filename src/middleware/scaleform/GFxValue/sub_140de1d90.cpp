// name: GASBlurFilterObject::GASBlurFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "global_names.h"
#include "gfx_filter_object.h"

extern "C" char DAT_141a3a678[], DAT_141a3a6c0[];  // GASBlurFilterObject

extern "C" gfx::FilterObject* sub_140de1d90(gfx::FilterObject* self, gfx::Environment* environment) {
    return gfx::ConstructFilter(self, environment, gfx::kBlur, gfx::kFilterBlur, GASBlurFilterObject_vftable, GASBlurFilterObject_vftable_GASObjectInterface);
}
