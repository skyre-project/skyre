// name: bhkLimitedHingeConstraint::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that builds the NiRTTI for "bhkLimitedHingeConstraint" via NiRTTI::NiRTTI)
// sub_1400ed010 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337a28 = { "bhkLimitedHingeConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a28[];
extern "C" char DAT_143337a70[];

extern "C" void* sub_1400ed010() {
  return NiRTTI_ctor(bhkLimitedHingeConstraint_ms_RTTI, "bhkLimitedHingeConstraint", g_strbhkConstraint);
}
