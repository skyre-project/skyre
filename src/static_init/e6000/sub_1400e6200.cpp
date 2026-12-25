// name: NiBlendQuaternionInterpolator_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds an NiRTTI for "NiBlendQuaternionInterpolator" via NiRTTI::NiRTTI)
// sub_1400e6200 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ed88 = { "NiBlendQuaternionInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ed88[];

extern "C" void* sub_1400e6200() {
  return NiRTTI_ctor(DAT_14331ed88, "NiBlendQuaternionInterpolator", NiBlendInterpolator_ms_RTTI);
}
