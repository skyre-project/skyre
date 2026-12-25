// name: bhkWheelConstraint::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI "bhkWheelConstraint" with parent via NiRTTI::NiRTTI)
// sub_1400ed650 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338a18 = { "bhkWheelConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338a18[];

extern "C" void* sub_1400ed650() {
  return NiRTTI_ctor(DAT_143338a18, "bhkWheelConstraint", g_strbhkConstraint);
}
