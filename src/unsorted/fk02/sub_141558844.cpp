// name: BSEffectShader::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiBoneMatrixSetterI; the LE vtables of the classes with this slot have it there)
// sub_141558844: adjustor thunk (-0x10) to sub_141558850
#include "types/BSEffectShader.h"
#include "skd_derived.h"

extern "C" BSEffectShader* sub_141558844(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSEffectShader*)SKD_DERIVED(BSEffectShader, subobject)->DeletingDtor(deleteFlags);
}
