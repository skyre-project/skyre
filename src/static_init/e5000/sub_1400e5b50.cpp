// name: NiColorInterpolator::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiColorInterpolator" with its parent via NiRTTI::NiRTTI)
// sub_1400e5b50 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ebd8 = { "NiColorInterpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebd8[];
extern "C" char DAT_14331ecb8[];

extern "C" void* sub_1400e5b50() {
  return NiRTTI_ctor(NiColorInterpolator_ms_RTTI, "NiColorInterpolator", DAT_14331ecb8);
}
