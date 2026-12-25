// name: StaticInit_bhkConstraintRTTI  // src: GUESS (confidence: medium) (Static initializer constructs NiRTTI with name "bhkConstraint" via NiRTTI::NiRTTI tail call)
// sub_1400ed070 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337a70 = { "bhkConstraint", parent DAT_143337840 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337840[];
extern "C" char DAT_143337a70[];

extern "C" void* sub_1400ed070() {
  return NiRTTI_ctor(g_strbhkConstraint, "bhkConstraint", DAT_143337840);
}
