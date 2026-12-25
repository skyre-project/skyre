// name: InitRTTI_bhkHingeLimitsConstraint  // src: GUESS (confidence: medium) (static initializer passes "bhkHingeLimitsConstraint" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400ed5b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433389a0 = { "bhkHingeLimitsConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_1433389a0[];

extern "C" void* sub_1400ed5b0() {
  return NiRTTI_ctor(DAT_1433389a0, "bhkHingeLimitsConstraint", g_strbhkConstraint);
}
