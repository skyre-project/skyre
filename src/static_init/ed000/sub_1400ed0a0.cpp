// name: StaticInit_bhkPrismaticConstraintRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI "bhkPrismaticConstraint" via NiRTTI::NiRTTI, returns the rtti)
// sub_1400ed0a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337a88 = { "bhkPrismaticConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143337a88[];

extern "C" void* sub_1400ed0a0() {
  return NiRTTI_ctor(DAT_143337a88, "bhkPrismaticConstraint", g_strbhkConstraint);
}
