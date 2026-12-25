// name: BSImagespaceShaderLensFlareVisibility::~BSImagespaceShaderLensFlareVisibility  // src: GUESS (confidence: high) (pure adjustor thunk subtracting 0x90 and tail-calling the named destructor)
// sub_141530798: adjustor thunk (-0x90) to sub_141530820
#include "types/BSImagespaceShaderLensFlareVisibility.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderLensFlareVisibility* sub_141530798(ImageSpaceEffect* self, char flags) {
    return (BSImagespaceShaderLensFlareVisibility*)SKD_DERIVED(BSImagespaceShaderLensFlareVisibility, self)->DeletingDtor(flags);
}
