// name: bhkBallAndSocketConstraint_RTTI_Init  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for literal "bhkBallAndSocketConstraint" with parent bhkConstraint RTTI)
// sub_1400ed550 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338958 = { "bhkBallAndSocketConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338958[];

extern "C" void* sub_1400ed550() {
  return NiRTTI_ctor(bhkBallAndSocketConstraint_ms_RTTI, "bhkBallAndSocketConstraint", g_strbhkConstraint);
}
