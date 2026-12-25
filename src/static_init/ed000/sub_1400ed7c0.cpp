// name: bhkGenericConstraint::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "bhkGenericConstraint" with parent via NiRTTI::NiRTTI)
// sub_1400ed7c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338b18 = { "bhkGenericConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338b18[];

extern "C" void* sub_1400ed7c0() {
  return NiRTTI_ctor(DAT_143338b18, "bhkGenericConstraint", g_strbhkConstraint);
}
