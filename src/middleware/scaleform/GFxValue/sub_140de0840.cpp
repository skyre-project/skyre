// name: GASGlowFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919, 1 matched callees agree; declared GASObject * GASGlowFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3a248[], vtbl_141a3a290[];  // GASGlowFilterObject

extern "C" gfx::FilterObject* sub_140de0840(void* /*self*/, gfx::Environment* environment) {
    return gfx::CreateFilter(environment, gfx::kGlow, gfx::kFilterShadow, vtbl_141a3a248, vtbl_141a3a290);
}
