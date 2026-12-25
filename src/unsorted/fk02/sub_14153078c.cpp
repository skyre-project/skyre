// name: BSImagespaceShaderLensFlareVisibility::~BSImagespaceShaderLensFlareVisibility`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderLensFlareVisibility's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141530820 = BSImagespaceShaderLensFlareVisibility::~BSImagespaceShaderLensFlareVisibility)
// sub_14153078c: [thunk]: deleting destructor adjustor (-0x10) forwarding to sub_141530820
#include "types/BSImagespaceShaderLensFlareVisibility.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderLensFlareVisibility* sub_14153078c(NiBoneMatrixSetterI* self, char flags) {
    return (BSImagespaceShaderLensFlareVisibility*)SKD_DERIVED(BSImagespaceShaderLensFlareVisibility, self)->DeletingDtor(flags);
}
