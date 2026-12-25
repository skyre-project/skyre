// name: InitRTTI_bhkGroupConstraint  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser builds NiRTTI "bhkGroupConstraint" with parent via NiRTTI::NiRTTI)
// sub_1400ed590 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338988 = { "bhkGroupConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338988[];

extern "C" void* sub_1400ed590() {
  return NiRTTI_ctor(bhkGroupConstraint_ms_RTTI, "bhkGroupConstraint", g_strbhkConstraint);
}
