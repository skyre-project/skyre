// name: InitNiFloatInterpolatorRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for "NiFloatInterpolator" with parent via NiRTTI::NiRTTI)
// sub_1400e5b10 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ebb8 = { "NiFloatInterpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebb8[];
extern "C" char DAT_14331ecb8[];

extern "C" void* sub_1400e5b10() {
  return NiRTTI_ctor(NiFloatInterpolator_ms_RTTI, "NiFloatInterpolator", DAT_14331ecb8);
}
