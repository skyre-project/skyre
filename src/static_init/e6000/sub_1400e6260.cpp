// name: NiBoolTimelineInterpolator::InitRTTI  // src: GUESS (confidence: medium) (CRT XCU initialiser builds the NiRTTI for "NiBoolTimelineInterpolator" with parent via NiRTTI::NiRTT)
// sub_1400e6260 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331edb8 = { "NiBoolTimelineInterpolator", parent DAT_14331eda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331eda8[];
extern "C" char DAT_14331edb8[];

extern "C" void* sub_1400e6260() {
  return NiRTTI_ctor(NiBoolTimelineInterpolator_ms_RTTI, "NiBoolTimelineInterpolator", NiBoolInterpolator_ms_RTTI);
}
