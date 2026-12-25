// name: NiPathInterpolator::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from "NiPathInterpolator" name and parent DAT, via NiRTTI construct)
// sub_1400e5bb0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec08 = { "NiPathInterpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ec08[];
extern "C" char DAT_14331ecb8[];

extern "C" void* sub_1400e5bb0() {
  return NiRTTI_ctor(NiPathInterpolator_ms_RTTI, "NiPathInterpolator", DAT_14331ecb8);
}
