// name: InitRTTI_bhkMalleableConstraint  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI for "bhkMalleableConstraint" with parent via NiRTTI::NiRTTI)
// sub_1400ed030 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337a40 = { "bhkMalleableConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a40[];
extern "C" char DAT_143337a70[];

extern "C" void* sub_1400ed030() {
  return NiRTTI_ctor(bhkMalleableConstraint_ms_RTTI, "bhkMalleableConstraint", g_strbhkConstraint);
}
