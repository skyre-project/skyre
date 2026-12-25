// name: bhkPointToPathConstraint_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "bhkPointToPathConstraint" with parent via NiRTTI::NiRTTI)
// sub_1400ef230 -- .CRT$XCU static initialiser: NiRTTI object DAT_14333ad20 = { "bhkPointToPathConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_14333ad20[];

extern "C" void* sub_1400ef230() {
  return NiRTTI_ctor(DAT_14333ad20, "bhkPointToPathConstraint", g_strbhkConstraint);
}
