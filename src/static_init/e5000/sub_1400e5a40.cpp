// name: InitNiBlendInterpolatorRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for "NiBlendInterpolator" via NiRTTI::NiRTTI with parent)
// sub_1400e5a40 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dda8 = { "NiBlendInterpolator", parent DAT_14331ec80 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ec80[];

extern "C" void* sub_1400e5a40() {
  return NiRTTI_ctor(NiBlendInterpolator_ms_RTTI, "NiBlendInterpolator", DAT_14331ec80);
}
