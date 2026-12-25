// name: NiBlendTransformInterpolator::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from the "NiBlendTransformInterpolator" name string and parent RTTI)
// sub_1400e5bd0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec28 = { "NiBlendTransformInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ec28[];

extern "C" void* sub_1400e5bd0() {
  return NiRTTI_ctor(DAT_14331ec28, "NiBlendTransformInterpolator", NiBlendInterpolator_ms_RTTI);
}
