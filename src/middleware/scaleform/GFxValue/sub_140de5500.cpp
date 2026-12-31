// name: GASColorMatrixFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.935, 1 matched callees agree; declared GASObject * GASColorMatrixFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3af00[], vtbl_141a3af48[];  // GASColorMatrixFilterObject

extern "C" gfx::FilterObject* sub_140de5500(void* /*self*/, gfx::Environment* environment) {
    return gfx::CreateFilter(environment, gfx::kAdjustColor, 0, vtbl_141a3af00, vtbl_141a3af48);
}
