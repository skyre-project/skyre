// name: NiBoolInterpolator::InitRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser builds NiRTTI for "NiBoolInterpolator" with parent via NiRTTI::NiRTTI)
// sub_1400e6240 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eda8 = { "NiBoolInterpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ecb8[];
extern "C" char DAT_14331eda8[];

extern "C" void* sub_1400e6240() {
  return NiRTTI_ctor(NiBoolInterpolator_ms_RTTI, "NiBoolInterpolator", DAT_14331ecb8);
}
