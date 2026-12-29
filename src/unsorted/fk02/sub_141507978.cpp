// name: BSImagespaceShaderNonHDRBlur13::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiBoneMatrixSetterI; the LE vtable of the class has the same number of slots and this function there; 11 of 12 other sourced functions in this slot have the name)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_141509450.
#include "types/BSImagespaceShaderNonHDRBlur13.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur13* sub_141507978(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur13*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur13, subobject)->DeletingDtor(deleteFlags);
}
