// name: ReferenceEffect::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "ReferenceEffect" via NiRTTI::NiRTTI with parent)
// sub_140092ae0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143211930 = { "ReferenceEffect", parent DAT_1431ecaa8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_143211930[];

extern "C" void* sub_140092ae0() {
  return NiRTTI_ctor(ReferenceEffect_ms_RTTI, "ReferenceEffect", DAT_1431ecaa8);
}
