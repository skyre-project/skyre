// name: BSImagespaceShaderISSimpleColor::~BSImagespaceShaderISSimpleColor`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSimpleColor's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509090 = BSImagespaceShaderISSimpleColor::~BSImagespaceShaderISSimpleColor)
// Adjustor thunk subtracting 0x90 from this and tail-calling sub_141509090
#include "types/BSImagespaceShaderISSimpleColor.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSimpleColor* sub_14150781c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISSimpleColor*)SKD_DERIVED(BSImagespaceShaderISSimpleColor, a1)->DeletingDtor(a2);
}
