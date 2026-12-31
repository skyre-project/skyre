// name: GASBevelFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (similar code, object vote 0.935, 1 matched callees agree; declared GASObject * GASBevelFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3aaa8[], vtbl_141a3aaf0[];  // GASBevelFilterObject

extern "C" gfx::FilterObject* sub_140de3520(void* /*self*/, gfx::Environment* environment) {
    return gfx::CreateFilter(environment, gfx::kBevel, gfx::kFilterShadow | gfx::kFilterHighlight, vtbl_141a3aaa8, vtbl_141a3aaf0);
}
