// name: StaticInit_NiBlendBoolInterpolatorRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser; tail-calls NiRTTI ctor with the "NiBlendBoolInterpolator" name string and paren)
// sub_1400e61a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ed58 = { "NiBlendBoolInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ed58[];

extern "C" void* sub_1400e61a0() {
  return NiRTTI_ctor(NiBlendBoolInterpolator_ms_RTTI, "NiBlendBoolInterpolator", NiBlendInterpolator_ms_RTTI);
}
