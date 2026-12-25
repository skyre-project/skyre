// name: NiBlendColorInterpolator_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU static init; calls NiRTTI::NiRTTI on a static object named "NiBlendColorInterpolator" with a)
// sub_1400e61c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ed68 = { "NiBlendColorInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ed68[];

extern "C" void* sub_1400e61c0() {
  return NiRTTI_ctor(DAT_14331ed68, "NiBlendColorInterpolator", NiBlendInterpolator_ms_RTTI);
}
