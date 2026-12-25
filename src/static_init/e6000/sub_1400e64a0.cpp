// name: NiLookAtInterpolator::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "NiLookAtInterpolator" with its parent via NiRTTI::NiRTTI)
// sub_1400e64a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eee0 = { "NiLookAtInterpolator", parent DAT_14331ec80 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ec80[];
extern "C" char DAT_14331eee0[];

extern "C" void* sub_1400e64a0() {
  return NiRTTI_ctor(NiLookAtInterpolator_ms_RTTI, "NiLookAtInterpolator", DAT_14331ec80);
}
