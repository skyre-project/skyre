// name: BSImagespaceShaderISMinifyContrast::~BSImagespaceShaderISMinifyContrast`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISMinifyContrast's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508bd0 = BSImagespaceShaderISMinifyContrast::~BSImagespaceShaderISMinifyContrast)
// Adjustor thunk subtracting 0x10 from this and tail-calling sub_141508bd0.
#include "types/BSImagespaceShaderISMinifyContrast.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISMinifyContrast* sub_141507648(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISMinifyContrast*)SKD_DERIVED(BSImagespaceShaderISMinifyContrast, subobject)->DeletingDtor(deleteFlags);
}
