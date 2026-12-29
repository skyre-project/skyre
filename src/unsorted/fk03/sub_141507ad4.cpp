// name: BSImagespaceShaderTextureMask::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of ImageSpaceEffect; 10 of 10 other sourced functions in this slot have the name)
// Adjustor thunk (-0x90) to sub_1415097d0
#include "types/BSImagespaceShaderTextureMask.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderTextureMask* sub_141507ad4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderTextureMask*)SKD_DERIVED(BSImagespaceShaderTextureMask, subobject)->DeletingDtor(deleteFlags);
}
