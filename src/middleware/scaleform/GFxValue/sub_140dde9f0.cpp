// name: GASDropShadowFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (similar code, object vote 0.935, 1 matched callees agree; declared GASObject * GASDropShadowFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a39dd8[], vtbl_141a39e20[];  // GASDropShadowFilterObject

extern "C" gfx::FilterObject* sub_140dde9f0(void* /*self*/, gfx::Environment* environment) {
    return gfx::CreateFilter(environment, gfx::kDropShadow, gfx::kFilterShadow, vtbl_141a39dd8, vtbl_141a39e20);
}
