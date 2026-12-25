// name: bhkRagdollConstraint::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from the string "bhkRagdollConstraint" and a parent RTTI pointer)
// sub_1400ed5f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433389d0 = { "bhkRagdollConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_1433389d0[];

extern "C" void* sub_1400ed5f0() {
  return NiRTTI_ctor(DAT_1433389d0, "bhkRagdollConstraint", g_strbhkConstraint);
}
