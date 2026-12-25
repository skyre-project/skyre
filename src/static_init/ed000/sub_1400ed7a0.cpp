// name: InitRTTI_bhkPoseArray  // src: GUESS (confidence: medium) (static initialiser calls NiRTTI::NiRTTI on a global with name "bhkPoseArray" and parent)
// sub_1400ed7a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338af8 = { "bhkPoseArray", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143338af8[];

extern "C" void* sub_1400ed7a0() {
  return NiRTTI_ctor(DAT_143338af8, "bhkPoseArray", NiObject_ms_RTTI);
}
