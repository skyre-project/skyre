// name: BSImagespaceShaderISTemporalAA_UI::~BSImagespaceShaderISTemporalAA_UI`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISTemporalAA_UI's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509150 = BSImagespaceShaderISTemporalAA_UI::~BSImagespaceShaderISTemporalAA_UI)
// Adjustor thunk to sub_141509150 (-0x90)
#include "types/BSImagespaceShaderISTemporalAA_UI.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISTemporalAA_UI* sub_141507864(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISTemporalAA_UI*)SKD_DERIVED(BSImagespaceShaderISTemporalAA_UI, a1)->DeletingDtor(a2);
}
