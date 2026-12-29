// name: BSImagespaceShaderHDRDownSample4LightAdapt::~BSImagespaceShaderHDRDownSample4LightAdapt  // src: GUESS (confidence: medium) (adjustor thunk subtracts 0x90 from this, then tail-calls the destructor)
// Adjuster thunk to sub_141508550 (this -= 0x90)
#include "types/BSImagespaceShaderHDRDownSample4LightAdapt.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRDownSample4LightAdapt* sub_1415073e4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderHDRDownSample4LightAdapt*)SKD_DERIVED(BSImagespaceShaderHDRDownSample4LightAdapt, subobject)->DeletingDtor(deleteFlags);
}
