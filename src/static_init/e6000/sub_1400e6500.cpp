// name: NiPoint3Interpolator::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "NiPoint3Interpolator" and parent, via NiRTTI ctor)
// sub_1400e6500 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef10 = { "NiPoint3Interpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ecb8[];
extern "C" char DAT_14331ef10[];

extern "C" void* sub_1400e6500() {
  return NiRTTI_ctor(NiPoint3Interpolator_ms_RTTI, "NiPoint3Interpolator", DAT_14331ecb8);
}
