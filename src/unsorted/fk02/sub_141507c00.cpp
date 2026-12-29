// name: BSImagespaceShaderWorldMapNoSkyBlur::~BSImagespaceShaderWorldMapNoSkyBlur`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWorldMapNoSkyBlur's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509b10 = BSImagespaceShaderWorldMapNoSkyBlur::~BSImagespaceShaderWorldMapNoSkyBlur)
// sub_141507c00: adjuster thunk (-0x10) to sub_141509b10
#include "types/BSImagespaceShaderWorldMapNoSkyBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWorldMapNoSkyBlur* sub_141507c00(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWorldMapNoSkyBlur*)SKD_DERIVED(BSImagespaceShaderWorldMapNoSkyBlur, subobject)->DeletingDtor(deleteFlags);
}
