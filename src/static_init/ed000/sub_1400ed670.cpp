// name: Init_bhkBreakableConstraint_RTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "bhkBreakableConstraint" with parent via NiRTTI::NiRTTI)
// sub_1400ed670 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338a30 = { "bhkBreakableConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338a30[];

extern "C" void* sub_1400ed670() {
  return NiRTTI_ctor(DAT_143338a30, "bhkBreakableConstraint", g_strbhkConstraint);
}
