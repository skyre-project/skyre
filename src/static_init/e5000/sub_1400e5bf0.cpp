// name: NiBlendFloatInterpolator_InitRTTI  // src: GUESS (confidence: medium) (static initializer passes the literal "NiBlendFloatInterpolator" and parent RTTI to NiRTTI::NiRTTI o)
// sub_1400e5bf0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec38 = { "NiBlendFloatInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ec38[];

extern "C" void* sub_1400e5bf0() {
  return NiRTTI_ctor(NiBlendFloatInterpolator_ms_RTTI, "NiBlendFloatInterpolator", NiBlendInterpolator_ms_RTTI);
}
