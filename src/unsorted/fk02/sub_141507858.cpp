// name: BSImagespaceShaderISTemporalAA_UI::~BSImagespaceShaderISTemporalAA_UI`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISTemporalAA_UI's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509150 = BSImagespaceShaderISTemporalAA_UI::~BSImagespaceShaderISTemporalAA_UI)
#include "types/BSImagespaceShaderISTemporalAA_UI.h"
#include "types/NiBoneMatrixSetterI.h"
struct BSImagespaceShaderISTemporalAA_UI;
extern "C" BSImagespaceShaderISTemporalAA_UI* BSImagespaceShaderISTemporalAA_UI_dtor(BSImagespaceShaderISTemporalAA_UI* self, char deleteFlags);  // 141509150

// sub_141507858: adjuster thunk (-0x10) forwarding to sub_141509150
extern "C" BSImagespaceShaderISTemporalAA_UI* sub_141507858(NiBoneMatrixSetterI* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSImagespaceShaderISTemporalAA_UI_dtor((BSImagespaceShaderISTemporalAA_UI*)((char*)subobject - 0x10), deleteFlags);
}
