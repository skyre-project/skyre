// name: BSImagespaceShaderISSILComposite::~BSImagespaceShaderISSILComposite`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSILComposite's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509010 = BSImagespaceShaderISSILComposite::~BSImagespaceShaderISSILComposite)
// Adjustor thunk (-0x10) forwarding to sub_141509010.
#include "types/BSImagespaceShaderISSILComposite.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSILComposite* sub_1415077e0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSILComposite*)SKD_DERIVED(BSImagespaceShaderISSILComposite, subobject)->DeletingDtor(deleteFlags);
}
