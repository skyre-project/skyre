// name: StaticInit_NiBlendAccumTransformInterpolator_RTTI  // src: GUESS (confidence: high) (Registers NiRTTI for "NiBlendAccumTransformInterpolator" with a parent via NiRTTI::NiRTTI in a CRT X)
// sub_1400e5c50 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec68 = { "NiBlendAccumTransformInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ec68[];

extern "C" void* sub_1400e5c50() {
  return NiRTTI_ctor(NiBlendAccumTransformInterpolator_ms_RTTI, "NiBlendAccumTransformInterpolator", NiBlendInterpolator_ms_RTTI);
}
