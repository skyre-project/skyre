// name: InitRTTI_bhkConstraintChain  // src: GUESS (confidence: medium) (CRT$XCU initialiser that calls NiRTTI constructor with the "bhkConstraintChain" name and parent RTTI)
// sub_1400ef1f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14333acd0 = { "bhkConstraintChain", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_14333acd0[];

extern "C" void* sub_1400ef1f0() {
  return NiRTTI_ctor(DAT_14333acd0, "bhkConstraintChain", g_strbhkConstraint);
}
