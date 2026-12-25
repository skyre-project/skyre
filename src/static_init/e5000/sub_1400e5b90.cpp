// name: NiTransformInterpolator::RTTIStaticInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "NiTransformInterpolator" with parent via NiRTTI::NiRTTI)
// sub_1400e5b90 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ebf8 = { "NiTransformInterpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebf8[];
extern "C" char DAT_14331ecb8[];

extern "C" void* sub_1400e5b90() {
  return NiRTTI_ctor(NiTransformInterpolator_ms_RTTI, "NiTransformInterpolator", DAT_14331ecb8);
}
