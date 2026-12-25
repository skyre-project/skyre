// name: BSImagespaceShaderBlur7::~BSImagespaceShaderBlur7  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x90 and forwarding to the scalar deleting dtor)
// Adjustor thunk (-0x90) to sub_141507e80
#include "types/BSImagespaceShaderBlur7.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur7* sub_14150715c(ImageSpaceEffect* p, char flag) {
    return (BSImagespaceShaderBlur7*)SKD_DERIVED(BSImagespaceShaderBlur7, p)->DeletingDtor(flag);
}
