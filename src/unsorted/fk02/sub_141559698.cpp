// name: BSDistantTreeShader::~BSDistantTreeShader`adjustor{16}'  // src: FNV_XBOX_PDB (slot 0 of BSDistantTreeShader's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415596b0 = BSDistantTreeShader::~BSDistantTreeShader; target named by FNV_XBOX_PDB [vtable slot 0x0 of BSDistantTreeShader, by order between named slots: )
// sub_141559698: adjustor thunk (-0x10) to scalar deleting destructor sub_1415596b0
#include "types/BSDistantTreeShader.h"
#include "skd_derived.h"

extern "C" BSDistantTreeShader* sub_141559698(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSDistantTreeShader*)SKD_DERIVED(BSDistantTreeShader, subobject)->DeletingDtor(deleteFlags);
}
