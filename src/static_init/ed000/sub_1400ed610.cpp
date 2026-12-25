// name: InitRTTI_bhkRagdollLimitsConstraint  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI ctor with the name "bhkRagdollLimitsConstraint" and parent RTTI)
// sub_1400ed610 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433389e8 = { "bhkRagdollLimitsConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_1433389e8[];

extern "C" void* sub_1400ed610() {
  return NiRTTI_ctor(DAT_1433389e8, "bhkRagdollLimitsConstraint", g_strbhkConstraint);
}
